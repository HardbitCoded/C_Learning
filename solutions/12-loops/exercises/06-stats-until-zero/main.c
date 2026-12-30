#include <stdio.h>

int main(void) {
    int x;
    scanf("%d", &x);
    if (x == 0) {
        printf("no data\n");
        return 0;
    }

    int count = 0, sum = 0;
    int min = x, max = x;
    while (x != 0) {
        count++;
        sum += x;
        if (x < min) min = x;
        if (x > max) max = x;
        scanf("%d", &x);
    }

    printf("count: %d\n", count);
    printf("sum: %d\n", sum);
    printf("min: %d\n", min);
    printf("max: %d\n", max);
    printf("average: %.2f\n", (double) sum / count);
    return 0;
}
