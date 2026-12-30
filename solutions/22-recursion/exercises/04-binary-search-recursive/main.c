#include <stdio.h>

int search(const int a[], int low, int high, int target) {
    if (low > high) {
        return -1;
    }
    int mid = low + (high - low) / 2;
    if (a[mid] == target) {
        return mid;
    }
    if (a[mid] < target) {
        return search(a, mid + 1, high, target);
    }
    return search(a, low, mid - 1, target);
}

int main(void) {
    int n, values[1000];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        printf("%d -> %d\n", target, search(values, 0, n - 1, target));
    }
    return 0;
}
