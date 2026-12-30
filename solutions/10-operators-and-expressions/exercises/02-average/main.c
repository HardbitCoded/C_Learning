#include <stdio.h>

int main(void) {
    int a, b, c;
    scanf("%d %d %d", &a, &b, &c);
    double average = (double) (a + b + c) / 3;
    printf("%.2f\n", average);
    return 0;
}
