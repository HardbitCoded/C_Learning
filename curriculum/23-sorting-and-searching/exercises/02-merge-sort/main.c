/*
 * Exercise 23-02: Merge sort
 *
 * Task:
 *   Write  void merge_sort(int a[], int n)  using merge sort:
 *     - an array of 0 or 1 elements is already sorted (base case)
 *     - sort the left half a[0..mid-1] and the right half a[mid..n-1]
 *       recursively  (mid = n / 2;  the right half starts at a + mid)
 *     - merge the two sorted halves into a temporary array (malloc),
 *       then copy it back into a, and free the temporary.
 *
 *   The last test has 5000 numbers: an O(n^2) sort still passes here, but
 *   try timing both on 1,000,000 numbers!
 *
 * Example:
 *   input:  8
 *           5 2 4 7 1 3 2 6
 *   output: 1 2 2 3 4 5 6 7
 *
 * Check it:  tools/check.sh curriculum/23-sorting-and-searching/exercises/02-merge-sort
 */
#include <stdio.h>
#include <stdlib.h>

void merge_sort(int a[], int n) {
    /* TODO */
    (void) a; (void) n;   /* remove this line */
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("\n");
        return 0;
    }
    int *a = malloc(n * sizeof *a);
    if (a == NULL) return 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    merge_sort(a, n);
    for (int i = 0; i < n; i++) {
        printf("%d%s", a[i], i < n - 1 ? " " : "");
    }
    printf("\n");
    free(a);
    return 0;
}
