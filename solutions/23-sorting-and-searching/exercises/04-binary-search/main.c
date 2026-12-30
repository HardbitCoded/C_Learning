#include <stdio.h>
#include <stdlib.h>

int binary_search(const int a[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] == target) {
            return mid;
        }
        if (a[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int main(void) {
    int n;
    scanf("%d", &n);
    int *a = malloc((n > 0 ? n : 1) * sizeof *a);
    if (a == NULL) return 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        printf("%d\n", binary_search(a, n, target));
    }
    free(a);
    return 0;
}
