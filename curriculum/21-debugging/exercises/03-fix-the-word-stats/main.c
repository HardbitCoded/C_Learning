/*
 * Exercise 21-03: Fix the word stats
 *
 * This program COMPILES, but it has 3 MEMORY bugs. Find and fix them.
 * It reads words (until the input ends), stores a heap copy of each, then
 * prints every word with its length and finally the longest word.
 *
 * Example:
 *   input:  the quick brown fox
 *   output:
 *     the 3
 *     quick 5
 *     brown 5
 *     fox 3
 *     longest: quick
 *
 * Hint: the checker uses AddressSanitizer. Read its first lines: the kind of
 * error (heap-buffer-overflow? heap-use-after-free?) and the line number.
 *
 * Check it:  tools/check.sh curriculum/21-debugging/exercises/03-fix-the-word-stats
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *words[100];
    int count = 0;
    char buffer[64];

    while (count < 100 && scanf("%63s", buffer) == 1) {
        words[count] = malloc(strlen(buffer));
        strcpy(words[count], buffer);
        count++;
    }

    int longest = 0;
    for (int i = 0; i < count; i++) {
        printf("%s %zu\n", words[i], strlen(words[i]));
        if (strlen(words[i]) > strlen(words[longest])) {
            longest = i;
        }
        free(words[i]);
    }
    if (count > 0) {
        printf("longest: %s\n", words[longest]);
    }
    for (int i = 0; i <= count; i++) {
        free(words[i]);
    }
    return 0;
}
