/*
 * Exercise 22-02: Digits, recursively
 *
 * Task:
 *   For a non-negative n, write RECURSIVELY (no loops):
 *     int  sum_digits(int n)        472 -> 13
 *     void print_digits(int n)      prints " 4 7 2"   (a space before each digit)
 *     void print_reversed(int n)    prints " 2 7 4"
 *
 *   The trick: in print_digits, print AFTER the recursive call;
 *   in print_reversed, print BEFORE it.
 *
 * Example:
 *   input:  472
 *   output: sum=13 digits: 4 7 2 reversed: 2 7 4
 *
 * Check it:  tools/check.sh curriculum/22-recursion/exercises/02-sum-digits-and-reverse-print
 */
#include <stdio.h>

int sum_digits(int n) {
    /* TODO */
    (void) n;   /* remove this line */
    return 0;
}

void print_digits(int n) {
    /* TODO */
    (void) n;   /* remove this line */
}

void print_reversed(int n) {
    /* TODO */
    (void) n;   /* remove this line */
}

int main(void) {
    int n;
    while (scanf("%d", &n) == 1) {
        printf("sum=%d digits:", sum_digits(n));
        print_digits(n);
        printf(" reversed:");
        print_reversed(n);
        printf("\n");
    }
    return 0;
}
