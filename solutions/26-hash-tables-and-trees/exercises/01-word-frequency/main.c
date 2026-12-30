#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define NUM_BUCKETS 1024

typedef struct Entry {
    char *key;
    int count;
    struct Entry *next;
} Entry;

unsigned long hash(const char *s) {
    unsigned long h = 5381;
    for (; *s != '\0'; s++) {
        h = h * 33 + (unsigned char) *s;
    }
    return h;
}

/* Find word in the table, or insert it with count 0. Returns the entry. */
static Entry *find_or_insert(Entry *table[], const char *word, int *distinct) {
    size_t b = hash(word) % NUM_BUCKETS;
    for (Entry *e = table[b]; e != NULL; e = e->next) {
        if (strcmp(e->key, word) == 0) return e;
    }
    Entry *e = malloc(sizeof *e);
    if (e == NULL) exit(1);
    e->key = malloc(strlen(word) + 1);
    if (e->key == NULL) exit(1);
    strcpy(e->key, word);
    e->count = 0;
    e->next = table[b];
    table[b] = e;
    (*distinct)++;
    return e;
}

static int by_count_then_name(const void *a, const void *b) {
    const Entry *x = *(const Entry *const *) a;
    const Entry *y = *(const Entry *const *) b;
    if (x->count != y->count) return y->count - x->count;
    return strcmp(x->key, y->key);
}

int main(void) {
    Entry *table[NUM_BUCKETS] = {NULL};
    int distinct = 0, total = 0;
    char word[100];
    int len = 0;
    int c;

    do {
        c = getchar();
        if (c != EOF && isalpha(c)) {
            if (len < (int) sizeof word - 1) word[len++] = (char) tolower(c);
        } else if (len > 0) {
            word[len] = '\0';
            find_or_insert(table, word, &distinct)->count++;
            total++;
            len = 0;
        }
    } while (c != EOF);

    printf("%d distinct words, %d total\n", distinct, total);

    Entry **all = malloc((distinct > 0 ? distinct : 1) * sizeof *all);
    if (all == NULL) return 1;
    int k = 0;
    for (int b = 0; b < NUM_BUCKETS; b++) {
        for (Entry *e = table[b]; e != NULL; e = e->next) all[k++] = e;
    }
    qsort(all, k, sizeof *all, by_count_then_name);
    for (int i = 0; i < k && all[i]->count > 1; i++) {
        printf("%s %d\n", all[i]->key, all[i]->count);
    }
    free(all);

    for (int b = 0; b < NUM_BUCKETS; b++) {
        Entry *e = table[b];
        while (e != NULL) {
            Entry *next = e->next;
            free(e->key);
            free(e);
            e = next;
        }
    }
    return 0;
}
