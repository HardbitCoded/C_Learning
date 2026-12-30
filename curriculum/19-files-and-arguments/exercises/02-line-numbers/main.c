/*
 * Exercise 19-02: Line numbers
 *
 * Task:
 *   The program receives ONE argument: a file name. Print every line of
 *   the file preceded by its line number, right-aligned in 3 characters,
 *   then ": ". Afterwards print "N lines".
 *   If the argument is missing, print "usage: lines <file>".
 *   If the file cannot be opened, print "cannot open <file>".
 *   (Print these messages to standard output, so the checker can see them.)
 *
 * Example:
 *   ./prog data/poem.txt
 *   output:
 *       1: Two roads diverged in a yellow wood,
 *       2: And sorry I could not travel both
 *       3: And be one traveler, long I stood
 *     3 lines
 *
 * Check it:  tools/check.sh curriculum/19-files-and-arguments/exercises/02-line-numbers
 */
#include <stdio.h>

int main(int argc, char *argv[]) {
    /* TODO */
    (void) argc; (void) argv;   /* remove this line */
    return 0;
}
