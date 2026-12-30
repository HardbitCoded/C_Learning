/*
 * Exercise 15-06: Caesar cipher
 *
 * Task:
 *   Read a shift k (0..25) on the first line, then a line of text.
 *   Print the text with every letter moved k places forward in the alphabet,
 *   wrapping around (z + 1 = a). Keep the case. Other characters unchanged.
 *
 * Example:
 *   input:  3
 *           Hello, World!
 *   output: Khoor, Zruog!
 *
 * Hint: for a lowercase c:  'a' + (c - 'a' + k) % 26
 * Careful: after scanf("%d"), the newline is still waiting. Read it with
 * getchar() (or fgets once) before fgets-ing the text.
 *
 * Check it:  tools/check.sh curriculum/15-strings/exercises/06-caesar-cipher
 */
#include <stdio.h>

int main(void) {
    /* TODO */
    return 0;
}
