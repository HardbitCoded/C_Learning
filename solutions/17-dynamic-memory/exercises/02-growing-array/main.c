#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int capacity = 4;
    int count = 0;
    int *data = malloc(capacity * sizeof *data);
    if (data == NULL) return 1;

    int x;
    while (scanf("%d", &x) == 1) {
        if (count == capacity) {
            capacity *= 2;
            int *bigger = realloc(data, capacity * sizeof *data);
            if (bigger == NULL) {
                free(data);
                return 1;
            }
            data = bigger;
        }
        data[count++] = x;
    }

    long long sum = 0;
    for (int i = 0; i < count; i++) sum += data[i];
    printf("count=%d sum=%lld\n", count, sum);

    int first = 1;
    for (int i = 0; i < count; i++) {
        if (data[i] > data[count - 1]) {
            printf(first ? "%d" : " %d", data[i]);
            first = 0;
        }
    }
    printf("\n");

    free(data);
    return 0;
}
