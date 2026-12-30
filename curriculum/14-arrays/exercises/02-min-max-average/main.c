/*
 * Exercise 14-02: Min, max, average
 *
 * Task:
 *   Write three functions that receive an array and its length n (n >= 1):
 *     int    find_min(const int values[], int n)
 *     int    find_max(const int values[], int n)
 *     double average(const int values[], int n)
 *   main reads the data and prints the results.
 *
 * Example:
 *   input:  4
 *           3 9 -2 6
 *   output:
 *     min: -2
 *     max: 9
 *     average: 4.00
 *
 * Check it:  tools/check.sh curriculum/14-arrays/exercises/02-min-max-average
 */
#include <stdio.h>

int find_min(const int values[], int n) {
    /* TODO */
    (void) values; (void) n;   /* remove this line */
    return 0;
}

int find_max(const int values[], int n) {
    /* TODO */
    (void) values; (void) n;   /* remove this line */
    return 0;
}

double average(const int values[], int n) {
    /* TODO */
    (void) values; (void) n;   /* remove this line */
    return 0;
}

int main(void) {
    int n;
    int values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    printf("min: %d\n", find_min(values, n));
    printf("max: %d\n", find_max(values, n));
    printf("average: %.2f\n", average(values, n));
    return 0;
}
