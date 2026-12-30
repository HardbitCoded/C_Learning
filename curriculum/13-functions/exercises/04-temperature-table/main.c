/*
 * Exercise 13-04: Temperature table
 *
 * Task:
 *   Complete three small functions so that main prints a conversion table:
 *     double celsius_to_fahrenheit(double c)   F = C * 9 / 5 + 32
 *     void   print_header(void)    prints these two lines:
 *                                      C       F
 *                                  -------------
 *                                  (4 spaces, C, 7 spaces, F;  13 dashes)
 *     void   print_row(int c, double f)   prints  "%5d%8.1f\n"
 *
 * Example:
 *   input:  0 20 10
 *   output:
 *         C       F
 *     -------------
 *         0    32.0
 *        10    50.0
 *        20    68.0
 *
 * Check it:  tools/check.sh curriculum/13-functions/exercises/04-temperature-table
 */
#include <stdio.h>

double celsius_to_fahrenheit(double c) {
    /* TODO */
    (void) c;   /* remove this line */
    return 0;
}

void print_header(void) {
    /* TODO */
}

void print_row(int c, double f) {
    /* TODO */
    (void) c; (void) f;   /* remove this line */
}

int main(void) {
    int from, to, step;
    scanf("%d %d %d", &from, &to, &step);
    print_header();
    for (int c = from; c <= to; c += step) {
        print_row(c, celsius_to_fahrenheit(c));
    }
    return 0;
}
