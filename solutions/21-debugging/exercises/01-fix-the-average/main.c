#include <stdio.h>

int main(void) {
    int n;
    int values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    int total = 0;              /* bug 1: total was not initialised */
    int largest = values[0];    /* bug 2: starting at 0 fails when all values are negative */
    for (int i = 0; i < n; i++) {
        total += values[i];
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    printf("average: %.2f\n", (double) total / n);   /* bug 3: the division was done in ints */
    printf("largest: %d\n", largest);
    return 0;
}
