/*
 * Exercise 17-02: Growing array
 *
 * Task:
 *   Read whole numbers until the input ends -- you do NOT know how many.
 *   Store them in a heap array that starts with capacity 4 and DOUBLES
 *   (using realloc) whenever it is full. Then print:
 *     count=<how many>  sum=<sum>
 *     and the numbers that are larger than the LAST number, on one line
 *     separated by spaces (empty line if none or no numbers).
 *
 * Example:
 *   input:  5 1 9 3 4
 *   output:
 *     count=5 sum=22
 *     5 9
 *
 * Free the memory at the end.
 *
 * Check it:  tools/check.sh curriculum/17-dynamic-memory/exercises/02-growing-array
 */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int capacity = 4;
    int count = 0;
    int *data = malloc(capacity * sizeof *data);
    if (data == NULL) return 1;

    /* TODO: read numbers, grow with realloc when count == capacity */

    /* TODO: print the results */

    free(data);
    return 0;
}
