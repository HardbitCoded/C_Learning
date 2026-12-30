/*
 * Exercise 21-01: Fix the average
 *
 * This program COMPILES, but it has 3 bugs. Find and fix them.
 * It should read n and then n whole numbers, and print the average with
 * 2 decimals and the largest number.
 *
 * Example:
 *   input:  4
 *           2 9 4 5
 *   output:
 *     average: 5.00
 *     largest: 9
 *
 * Tools: tools/check.sh, the compiler warnings, printf, a debugger,
 * and the checklist in the module README. Write a comment next to each fix.
 *
 * Check it:  tools/check.sh curriculum/21-debugging/exercises/01-fix-the-average
 */
#include <stdio.h>

int main(void) {
    int n;
    int values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    int total;
    int largest = 0;
    for (int i = 0; i < n; i++) {
        total += values[i];
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    printf("average: %.2f\n", (double) (total / n));
    printf("largest: %d\n", largest);
    return 0;
}
