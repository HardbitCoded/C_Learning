/*
 * Exercise 21-02: Fix the reverse
 *
 * This program COMPILES, but it has 3 bugs. Find and fix them.
 * It should read lines and print each line reversed, preceded by its length.
 *
 * Example:
 *   input:  hello
 *   output: 5 olleh
 *
 * Hint: the sanitizer report (stack-buffer-overflow) tells you a line number.
 *
 * Check it:  tools/check.sh curriculum/21-debugging/exercises/02-fix-the-reverse
 */
#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    int left = 0;
    int right = strlen(s);
    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
    }
}

int main(void) {
    char line[100];
    while (fgets(line, sizeof line, stdin) != NULL) {
        reverse(line);
        printf("%zu %s\n", strlen(line), line);
    }
    return 0;
}
