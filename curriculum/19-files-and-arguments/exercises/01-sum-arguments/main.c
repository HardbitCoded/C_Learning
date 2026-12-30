/*
 * Exercise 19-01: Sum the arguments
 *
 * Task:
 *   Add up all the whole numbers given as command-line arguments and print
 *   "sum = N". If an argument is not a valid whole number, print
 *   "not a number: <arg>" and skip it. With no arguments, print
 *   "usage: sum <numbers...>".
 *
 * Example:
 *   ./prog 10 20 abc 5
 *   output:
 *     not a number: abc
 *     sum = 35
 *
 * Hint: strtol(argv[i], &end, 10) and check that *end == '\0'.
 *
 * Check it:  tools/check.sh curriculum/19-files-and-arguments/exercises/01-sum-arguments
 */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    /* TODO */
    (void) argc; (void) argv;   /* remove this line */
    return 0;
}
