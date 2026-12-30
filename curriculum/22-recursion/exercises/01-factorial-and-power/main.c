/*
 * Exercise 22-01: Factorial and power, recursively
 *
 * Task:
 *   Write both functions RECURSIVELY (no loops!):
 *     long long factorial(int n)        0! = 1! = 1,  n! = n * (n-1)!
 *     long long power(int b, int e)     b^0 = 1,      b^e = b * b^(e-1)
 *   Bonus: make power faster: if e is even, b^e = (b^(e/2))^2.
 *
 *   Input: n on the first line, then pairs "b e".
 *
 * Example:
 *   input:  5
 *           2 10
 *   output:
 *     5! = 120
 *     2^10 = 1024
 *
 * Check it:  tools/check.sh curriculum/22-recursion/exercises/01-factorial-and-power
 */
#include <stdio.h>

long long factorial(int n) {
    /* TODO: base case, then recursive case */
    (void) n;   /* remove this line */
    return 0;
}

long long power(int b, int e) {
    /* TODO */
    (void) b; (void) e;   /* remove this line */
    return 0;
}

int main(void) {
    int n, b, e;
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));
    while (scanf("%d %d", &b, &e) == 2) {
        printf("%d^%d = %lld\n", b, e, power(b, e));
    }
    return 0;
}
