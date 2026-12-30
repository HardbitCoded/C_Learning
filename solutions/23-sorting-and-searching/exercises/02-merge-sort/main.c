#include <stdio.h>
#include <stdlib.h>

static void merge(int a[], int mid, int n, int tmp[]) {
    int i = 0, j = mid, k = 0;
    while (i < mid && j < n) {
        if (a[i] <= a[j]) {
            tmp[k++] = a[i++];
        } else {
            tmp[k++] = a[j++];
        }
    }
    while (i < mid) tmp[k++] = a[i++];
    while (j < n) tmp[k++] = a[j++];
    for (k = 0; k < n; k++) a[k] = tmp[k];
}

void merge_sort(int a[], int n) {
    if (n < 2) {
        return;
    }
    int mid = n / 2;
    merge_sort(a, mid);
    merge_sort(a + mid, n - mid);

    int *tmp = malloc(n * sizeof *tmp);
    if (tmp == NULL) {
        exit(1);
    }
    merge(a, mid, n, tmp);
    free(tmp);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("\n");
        return 0;
    }
    int *a = malloc(n * sizeof *a);
    if (a == NULL) return 1;
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    merge_sort(a, n);
    for (int i = 0; i < n; i++) {
        printf("%d%s", a[i], i < n - 1 ? " " : "");
    }
    printf("\n");
    free(a);
    return 0;
}
