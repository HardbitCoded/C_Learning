/*
 * Exercise 13-01: is_prime
 *
 * Task:
 *   Write the function  int is_prime(int n)  that returns 1 if n is prime
 *   and 0 otherwise. main (already written) reads numbers until the input
 *   ends and prints, for each, "N is prime" or "N is not prime".
 *   Do not change main.
 *
 * Example:
 *   input:  7 8 1
 *   output:
 *     7 is prime
 *     8 is not prime
 *     1 is not prime
 *
 * Check it:  tools/check.sh curriculum/13-functions/exercises/01-is-prime
 */
#include <stdio.h>

int is_prime(int n) {
    /* TODO: return 1 if n is prime, 0 otherwise */
    (void) n;   /* remove this line when you use n */
    return 0;
}

int main(void) {
    int n;
    while (scanf("%d", &n) == 1) {
        if (is_prime(n)) {
            printf("%d is prime\n", n);
        } else {
            printf("%d is not prime\n", n);
        }
    }
    return 0;
}
