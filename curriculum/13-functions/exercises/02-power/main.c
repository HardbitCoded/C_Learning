/*
 * Exercise 13-02: power
 *
 * Task:
 *   Write  long long power(int base, int exponent)  that computes
 *   base raised to exponent (exponent >= 0) using a loop. Anything to the
 *   power 0 is 1. Do not use pow() from math.h.
 *
 * Example:
 *   input:  2 10
 *   output: 2^10 = 1024
 *
 * Why long long? 3^30 is bigger than the largest int.
 *
 * Check it:  tools/check.sh curriculum/13-functions/exercises/02-power
 */
#include <stdio.h>

long long power(int base, int exponent) {
    /* TODO */
    (void) base; (void) exponent;   /* remove this line */
    return 0;
}

int main(void) {
    int base, exponent;
    while (scanf("%d %d", &base, &exponent) == 2) {
        printf("%d^%d = %lld\n", base, exponent, power(base, exponent));
    }
    return 0;
}
