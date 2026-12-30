/*
 * Exercise 16-02: Min and max through pointers
 *
 * Task:
 *   Write  void min_max(const int values[], int n, int *min, int *max)
 *   that finds the smallest and largest of n (>= 1) values and stores
 *   them through the pointers min and max.
 *
 * Example:
 *   input:  5
 *           3 9 -2 6 0
 *   output: min=-2 max=9
 *
 * Check it:  tools/check.sh curriculum/16-pointers/exercises/02-min-max
 */
#include <stdio.h>

void min_max(const int values[], int n, int *min, int *max) {
    /* TODO */
    (void) values; (void) n; (void) min; (void) max;   /* remove this line */
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int lo, hi;
    min_max(values, n, &lo, &hi);
    printf("min=%d max=%d\n", lo, hi);
    return 0;
}
