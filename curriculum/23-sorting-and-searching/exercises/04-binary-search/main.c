/*
 * Exercise 23-04: Binary search
 *
 * Task:
 *   Write the ITERATIVE  int binary_search(const int a[], int n, int target)
 *   returning the index of target in the sorted array a, or -1.
 *   Input: n, n sorted distinct values, then targets. Print one index per line.
 *
 * Example:
 *   input:  5
 *           10 20 30 40 50
 *           40 10 35
 *   output:
 *     3
 *     0
 *     -1
 *
 * Test the edges: first element, last element, smaller than all,
 * bigger than all.
 *
 * Check it:  tools/check.sh curriculum/23-sorting-and-searching/exercises/04-binary-search
 */
#include <stdio.h>
#include <stdlib.h>

int binary_search(const int a[], int n, int target) {
    /* TODO */
    (void) a; (void) n; (void) target;   /* remove this line */
    return -1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    int *a = malloc((n > 0 ? n : 1) * sizeof *a);
    if (a == NULL) return 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        printf("%d\n", binary_search(a, n, target));
    }
    free(a);
    return 0;
}
