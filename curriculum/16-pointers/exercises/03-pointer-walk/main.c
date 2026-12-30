/*
 * Exercise 16-03: Pointer walk
 *
 * Task:
 *   Write two functions WITHOUT using square brackets [ ] -- use pointer
 *   arithmetic and * instead:
 *     int  sum(const int *p, int n)     sum of n ints starting at p
 *     void double_all(int *p, int n)    multiply each of the n ints by 2
 *   main prints the sum, then the doubled values.
 *
 * Example:
 *   input:  3
 *           1 2 3
 *   output:
 *     sum=6
 *     2 4 6
 *
 * Hint: *(p + i), or move the pointer itself: p++
 *
 * Check it:  tools/check.sh curriculum/16-pointers/exercises/03-pointer-walk
 */
#include <stdio.h>

int sum(const int *p, int n) {
    /* TODO (no [ ] allowed!) */
    (void) p; (void) n;   /* remove this line */
    return 0;
}

void double_all(int *p, int n) {
    /* TODO (no [ ] allowed!) */
    (void) p; (void) n;   /* remove this line */
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    printf("sum=%d\n", sum(values, n));
    double_all(values, n);
    for (int i = 0; i < n; i++) {
        printf("%d%s", values[i], i < n - 1 ? " " : "\n");
    }
    return 0;
}
