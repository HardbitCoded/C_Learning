/*
 * Exercise 15-02: Reverse a string
 *
 * Task:
 *   Write  void reverse(char s[])  that reverses s IN PLACE (change the
 *   array itself, don't print inside the function).
 *   Swap the first and last characters, then the second and second-to-last,
 *   until the two positions meet in the middle.
 *
 * Example:
 *   input:  hello
 *   output: olleh
 *
 * Check it:  tools/check.sh curriculum/15-strings/exercises/02-reverse-string
 */
#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    /* TODO */
    (void) s;   /* remove this line */
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        reverse(line);
        printf("%s\n", line);
    }
    return 0;
}
