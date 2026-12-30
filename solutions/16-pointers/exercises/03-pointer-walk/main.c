#include <stdio.h>

int sum(const int *p, int n) {
    int total = 0;
    for (const int *end = p + n; p < end; p++) {
        total += *p;
    }
    return total;
}

void double_all(int *p, int n) {
    for (int i = 0; i < n; i++) {
        *(p + i) *= 2;
    }
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    printf("sum=%d\n", sum(values, n));
    double_all(values, n);
    for (int i = 0; i < n; i++) {
        printf("%d%s", values[i], i < n - 1 ? " " : "\n");
    }
    return 0;
}
