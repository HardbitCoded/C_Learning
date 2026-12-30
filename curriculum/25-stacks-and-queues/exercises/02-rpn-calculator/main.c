/*
 * Exercise 25-02: RPN calculator
 *
 * Task:
 *   Each input line is an expression in Reverse Polish Notation: numbers
 *   and the operators + - * / separated by spaces. Evaluate it with a stack
 *   of doubles and print the result with 2 decimals.
 *   If the expression is invalid (an operator without 2 numbers, or more
 *   than one number left at the end, or an empty line) print "error".
 *   Division by zero also prints "error".
 *
 * Example:
 *   input:  3 4 +
 *           5 1 2 + 4 * + 3 -
 *           1 +
 *   output:
 *     7.00
 *     14.00
 *     error
 *
 * Hint: split the line into tokens with strtok(line, " "). A token is an
 * operator if it is exactly one character: + - * or /; otherwise convert it with strtod.
 *
 * Check it:  tools/check.sh curriculum/25-stacks-and-queues/exercises/02-rpn-calculator
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char line[1000];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        /* TODO: evaluate the line, print the result or "error" */
    }
    return 0;
}
