/*
 * Exercise 15-01: String length
 *
 * Task:
 *   Write  int my_strlen(const char s[])  that returns the number of
 *   characters before the '\0'. Do NOT use strlen() inside it.
 *   main reads lines and prints the length of each.
 *
 * Example:
 *   input:  hello
 *   output: "hello" has 5 characters
 *
 * Check it:  tools/check.sh curriculum/15-strings/exercises/01-string-length
 */
#include <stdio.h>
#include <string.h>

int my_strlen(const char s[]) {
    /* TODO: count characters until '\0' */
    (void) s;   /* remove this line */
    return 0;
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("\"%s\" has %d characters\n", line, my_strlen(line));
    }
    return 0;
}
