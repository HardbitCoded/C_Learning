/*
 * Exercise 17-03: Duplicate a string
 *
 * Task:
 *   Write  char *duplicate(const char *s)  that returns a NEW string on
 *   the heap with the same contents as s (like the standard strdup).
 *   Return NULL if malloc fails. The caller frees it.
 *
 * Example:
 *   input:  hello
 *   output: hello (5)
 *
 * Remember the +1 for '\0'!
 *
 * Check it:  tools/check.sh curriculum/17-dynamic-memory/exercises/03-duplicate-string
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Returns a new heap copy of s. The caller must free() it. */
char *duplicate(const char *s) {
    /* TODO */
    (void) s;   /* remove this line */
    return NULL;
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
