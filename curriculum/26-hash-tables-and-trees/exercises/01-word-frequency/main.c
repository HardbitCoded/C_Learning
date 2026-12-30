/*
 * Exercise 26-01: Word frequency with a hash table
 *
 * Task:
 *   Read words (sequences of letters; convert them to lowercase; anything
 *   that is not a letter separates words) until the input ends. Count each
 *   word using a hash table with chaining (NUM_BUCKETS buckets, djb2 hash).
 *   Then print:
 *     "<distinct> distinct words, <total> total"
 *     and every word that appears MORE THAN ONCE, as "word count",
 *     sorted by count (highest first), then alphabetically.
 *
 * Example:
 *   input:  the cat sat on the mat the end
 *           A cat is a cat
 *   output:
 *     8 distinct words, 13 total
 *     cat 3
 *     the 3
 *     a 2
 *
 * Steps: (1) read a word char by char into a buffer, (2) find-or-insert in
 * the table, (3) copy the entries into an array and qsort it, (4) free
 * every entry (the key AND the node).
 *
 * Check it:  tools/check.sh curriculum/26-hash-tables-and-trees/exercises/01-word-frequency
 */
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

int main(void) {
    Entry *table[NUM_BUCKETS] = {NULL};
    /* TODO */
    (void) table;   /* remove this line */
    return 0;
}
