/*
 * Exercise 13-05: Digits
 *
 * Task:
 *   For a non-negative whole number n, write three functions:
 *     int count_digits(int n)     how many digits (0 has 1 digit)
 *     int sum_digits(int n)       sum of the digits
 *     int reverse_number(int n)   digits in reverse order (1200 -> 21)
 *
 * Example:
 *   input:  472
 *   output: 472: digits=3 sum=13 reversed=274
 *
 * Hint: module 05 -- n % 10 is the last digit, n / 10 removes it.
 *
 * Check it:  tools/check.sh curriculum/13-functions/exercises/05-digits
 */
#include <stdio.h>

int count_digits(int n) {
    /* TODO */
    (void) n;   /* remove this line */
    return 0;
}

int sum_digits(int n) {
    /* TODO */
    (void) n;   /* remove this line */
    return 0;
}

int reverse_number(int n) {
    /* TODO */
    (void) n;   /* remove this line */
    return 0;
}

int main(void) {
    int n;
    while (scanf("%d", &n) == 1) {
        printf("%d: digits=%d sum=%d reversed=%d\n",
               n, count_digits(n), sum_digits(n), reverse_number(n));
    }
    return 0;
}
