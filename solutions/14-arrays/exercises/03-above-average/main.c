#include <stdio.h>

int main(void) {
    int n;
    int temps[100];
    scanf("%d", &n);

    int total = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &temps[i]);
        total += temps[i];
    }
    double avg = (double) total / n;

    int above = 0;
    for (int i = 0; i < n; i++) {
        if (temps[i] > avg) above++;
    }

    printf("average: %.1f\n", avg);
    printf("above: %d\n", above);
    return 0;
}
