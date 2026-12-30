#include <stdio.h>

int linear_search(const int values[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (values[i] == target) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int n, values[100];
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }
    int target;
    while (scanf("%d", &target) == 1) {
        int pos = linear_search(values, n, target);
        if (pos == -1) {
            printf("%d not found\n", target);
        } else {
            printf("%d found at index %d\n", target, pos);
        }
    }
    return 0;
}
