#include "stats.h"

static void sort(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}

int stats_min(const int values[], int n) {
    int min = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] < min) min = values[i];
    }
    return min;
}

int stats_max(const int values[], int n) {
    int max = values[0];
    for (int i = 1; i < n; i++) {
        if (values[i] > max) max = values[i];
    }
    return max;
}

double stats_mean(const int values[], int n) {
    long total = 0;
    for (int i = 0; i < n; i++) total += values[i];
    return (double) total / n;
}

double stats_median(const int values[], int n) {
    int copy[100];
    for (int i = 0; i < n; i++) copy[i] = values[i];
    sort(copy, n);
    if (n % 2 == 1) {
        return copy[n / 2];
    }
    return (copy[n / 2 - 1] + copy[n / 2]) / 2.0;
}
