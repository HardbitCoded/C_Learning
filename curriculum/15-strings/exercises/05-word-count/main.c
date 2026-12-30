/*
 * Exercise 15-05: Word count
 *
 * Task:
 *   Read text until the input ends (possibly many lines) and print the
 *   number of lines, words and characters, like the Unix tool 'wc':
 *
 *     lines: 2
 *     words: 5
 *     chars: 28
 *
 *   A word is a sequence of non-space characters. Count every character
 *   read (including spaces and newlines). Lines = number of '\n' read.
 *
 * Example:
 *   input:  (two lines)  "the quick brown\n  fox jumps\n"
 *   output: lines: 2  words: 5  chars: 28  (one per line)
 *
 * Hint: read one char at a time with  int c = getchar();  until c == EOF.
 * Keep a flag: in_word. A new word starts when you see a non-space while
 * in_word is 0.
 *
 * Check it:  tools/check.sh curriculum/15-strings/exercises/05-word-count
 */
#include <stdio.h>

int main(void) {
    /* TODO */
    return 0;
}
