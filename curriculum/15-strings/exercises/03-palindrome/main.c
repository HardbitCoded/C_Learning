/*
 * Exercise 15-03: Palindrome
 *
 * Task:
 *   Write  int is_palindrome(const char s[])  returning 1 if s reads the
 *   same forwards and backwards, IGNORING case and anything that is not a
 *   letter or digit. Otherwise return 0.
 *
 * Example:
 *   input:  A man, a plan, a canal: Panama
 *   output: A man, a plan, a canal: Panama -> yes
 *
 * Hint: two indexes, left and right. Skip characters that fail isalnum();
 * compare tolower() of both; move inward.
 *
 * Check it:  tools/check.sh curriculum/15-strings/exercises/03-palindrome
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int is_palindrome(const char s[]) {
    /* TODO */
    (void) s;   /* remove this line */
    return 0;
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("%s -> %s\n", line, is_palindrome(line) ? "yes" : "no");
    }
    return 0;
}
