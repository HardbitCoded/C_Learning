/*
 * Exercise 23-01: Insertion sort
 *
 * Task:
 *   Write  void insertion_sort(int a[], int n)  that sorts a in increasing
 *   order, in place, using insertion sort (see the module README, or your
 *   pseudocode from module 06 -- careful, C indexes start at 0).
 *
 * Example:
 *   input:  5
 *           5 2 4 6 1
 *   output: 1 2 4 5 6
 *
 * Check it:  tools/check.sh curriculum/23-sorting-and-searching/exercises/01-insertion-sort
 */
#include <stdio.h>

void insertion_sort(int a[], int n) {
    /* TODO */
    (void) a; (void) n;   /* remove this line */
}

int main(void) {
    int n, a[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    insertion_sort(a, n);
    for (int i = 0; i < n; i++) {
        printf("%d%s", a[i], i < n - 1 ? " " : "");
    }
    printf("\n");
    return 0;
}
