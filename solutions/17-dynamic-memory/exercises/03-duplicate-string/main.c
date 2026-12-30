#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Returns a new heap copy of s. The caller must free() it. */
char *duplicate(const char *s) {
    size_t len = strlen(s);
    char *copy = malloc(len + 1);
    if (copy == NULL) {
        return NULL;
    }
    memcpy(copy, s, len + 1);
    return copy;
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        char *copy = duplicate(line);
        if (copy == NULL) return 1;
        line[0] = '#';                 /* changing line must not change copy */
        printf("%s (%zu)\n", copy, strlen(copy));
        free(copy);
    }
    return 0;
}
