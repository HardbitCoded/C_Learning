#include <stdio.h>

int find_min(const int values[], int n) {
    int min = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] < min) min = values[i];
    }
    return min;
}

int find_max(const int values[], int n) {
    int max = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] > max) max = values[i];
    }
    return max;
}

double average(const int values[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += values[i];
    }
    return (double) total / n;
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
