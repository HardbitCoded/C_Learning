/*
 * Exercise 16-01: Swap with pointers
 *
 * Task:
 *   Write  void swap(int *a, int *b)  that exchanges the two integers
 *   a and b point to. main reads pairs and prints them swapped.
 *
 * Example:
 *   input:  1 2
 *   output: 2 1
 *
 * Check it:  tools/check.sh curriculum/16-pointers/exercises/01-swap
 */
#include <stdio.h>

void swap(int *a, int *b) {
    /* TODO */
    (void) a; (void) b;   /* remove this line */
}

int main(void) {
    int x, y;
    while (scanf("%d %d", &x, &y) == 2) {
        swap(&x, &y);
        printf("%d %d\n", x, y);
    }
    return 0;
}
