#include <stdio.h>

void min_max(const int values[], int n, int *min, int *max) {
    *min = values[0];
    *max = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] < *min) *min = values[i];
        if (values[i] > *max) *max = values[i];
    }
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int lo, hi;
    min_max(values, n, &lo, &hi);
    printf("min=%d max=%d\n", lo, hi);
    return 0;
}
