/*
 * Exercise 22-04: Binary search, recursively
 *
 * Task:
 *   Write  int search(const int a[], int low, int high, int target)
 *   that searches the SORTED range a[low..high] recursively and returns the
 *   index of target, or -1.
 *     - empty range (low > high): not found
 *     - look at mid = low + (high - low) / 2
 *     - recurse into the left or right half
 *
 *   Input: n, n sorted values, then targets.
 *
 * Example:
 *   input:  5
 *           1 3 5 7 9
 *           7 4
 *   output:
 *     7 -> 3
 *     4 -> -1
 *
 * Check it:  tools/check.sh curriculum/22-recursion/exercises/04-binary-search-recursive
 */
#include <stdio.h>

int search(const int a[], int low, int high, int target) {
    /* TODO */
    (void) a; (void) low; (void) high; (void) target;   /* remove this line */
    return -1;
}

int main(void) {
    int n, values[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        printf("%d -> %d\n", target, search(values, 0, n - 1, target));
    }
    return 0;
}
