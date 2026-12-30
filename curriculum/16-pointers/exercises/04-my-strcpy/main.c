/*
 * Exercise 16-04: my_strcpy
 *
 * Task:
 *   Write  void my_strcpy(char *dst, const char *src)  that copies the
 *   string src (including its '\0') into dst, using pointers.
 *   Do not use strcpy. dst is big enough.
 *
 * Example:
 *   input:  hello
 *   output: [hello]
 *
 * Hint: copy *src to *dst, advance both, stop after copying the '\0'.
 *
 * Check it:  tools/check.sh curriculum/16-pointers/exercises/04-my-strcpy
 */
#include <stdio.h>
#include <string.h>

void my_strcpy(char *dst, const char *src) {
    /* TODO */
    (void) dst; (void) src;   /* remove this line */
}

int main(void) {
    char line[200], copy[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        my_strcpy(copy, line);
        printf("[%s]\n", copy);
    }
    return 0;
}
