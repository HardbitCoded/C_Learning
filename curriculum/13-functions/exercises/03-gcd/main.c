/*
 * Exercise 13-03: Greatest common divisor
 *
 * Task:
 *   Write  int gcd(int a, int b)  using Euclid's algorithm (module 06):
 *     while b is not 0:  r = a % b;  a = b;  b = r;
 *     the answer is a.
 *   Inputs are non-negative and not both zero.
 *
 * Example:
 *   input:  48 18
 *   output: gcd(48, 18) = 6
 *
 * Check it:  tools/check.sh curriculum/13-functions/exercises/03-gcd
 */
#include <stdio.h>

int gcd(int a, int b) {
    /* TODO */
    (void) a; (void) b;   /* remove this line */
    return 0;
}

int main(void) {
    int a, b;
    while (scanf("%d %d", &a, &b) == 2) {
        printf("gcd(%d, %d) = %d\n", a, b, gcd(a, b));
    }
    return 0;
}
