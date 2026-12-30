/*
 * Exercise 20-01: Split calculator
 *
 * This program is split into three files:
 *   stats.h  -- the declarations (already done, read it!)
 *   stats.c  -- the definitions  <-- YOU complete this file
 *   main.c   -- uses the functions (already done, do not change)
 *
 * Task:
 *   Implement the four functions in stats.c. Write a private helper
 *   'static void sort(int a[], int n)' (any simple sort from module 06).
 *
 *   Bonus: write a Makefile in this folder so that 'make' builds a
 *   program called 'stats', and 'make clean' deletes it.
 *
 * Example:
 *   input:  5  3 9 1 7 5
 *   output:
 *     min: 1
 *     max: 9
 *     mean: 5.00
 *     median: 5.0
 *     original order: 3 9 1 7 5
 *
 * Check it:  tools/check.sh curriculum/20-multi-file-programs/exercises/01-split-calculator
 */
#include <stdio.h>
#include "stats.h"

int main(void) {
    int n, values[100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("need 1..100 values\n");
        return 0;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    printf("min: %d\n", stats_min(values, n));
    printf("max: %d\n", stats_max(values, n));
    printf("mean: %.2f\n", stats_mean(values, n));
    printf("median: %.1f\n", stats_median(values, n));
    printf("original order:");
    for (int i = 0; i < n; i++) {
        printf(" %d", values[i]);
    }
    printf("\n");
    return 0;
}
