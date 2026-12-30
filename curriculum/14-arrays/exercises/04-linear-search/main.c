/*
 * Exercise 14-04: Linear search
 *
 * Task:
 *   Write  int linear_search(const int values[], int n, int target)
 *   that returns the index of the FIRST element equal to target,
 *   or -1 if it is not in the array.
 *
 *   Input: n, then n values, then any number of targets to search for.
 *
 * Example:
 *   input:  5
 *           4 8 15 16 8
 *           8 23
 *   output:
 *     8 found at index 1
 *     23 not found
 *
 * Check it:  tools/check.sh curriculum/14-arrays/exercises/04-linear-search
 */
#include <stdio.h>

int linear_search(const int values[], int n, int target) {
    /* TODO */
    (void) values; (void) n; (void) target;   /* remove this line */
    return -1;
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        int pos = linear_search(values, n, target);
        if (pos == -1) {
            printf("%d not found\n", target);
        } else {
            printf("%d found at index %d\n", target, pos);
        }
    }
    return 0;
}
