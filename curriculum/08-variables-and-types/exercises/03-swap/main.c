/*
 * Exercise 08-03: Swap
 *
 * Task:
 *   a starts as 5 and b starts as 9. Exchange their values using a
 *   temporary variable (the swap pattern from module 05), so the
 *   program prints:
 *
 *     before: a=5 b=9
 *     after: a=9 b=5
 *
 *   Do NOT just write a = 9; b = 5; -- your swap must work for any values.
 *
 * Check it:  tools/check.sh curriculum/08-variables-and-types/exercises/03-swap
 */
#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 9;
    printf("before: a=%d b=%d\n", a, b);

    /* TODO: swap a and b */

    printf("after: a=%d b=%d\n", a, b);
    return 0;
}
