#include <stdio.h>

int sum_digits(int n) {
    if (n < 10) {
        return n;
    }
    return n % 10 + sum_digits(n / 10);
}

void print_digits(int n) {
    if (n >= 10) {
        print_digits(n / 10);
    }
    printf(" %d", n % 10);
}

void print_reversed(int n) {
    printf(" %d", n % 10);
    if (n >= 10) {
        print_reversed(n / 10);
    }
}

int main(void) {
    int n;
    while (scanf("%d", &n) == 1) {
        printf("sum=%d digits:", sum_digits(n));
        print_digits(n);
        printf(" reversed:");
        print_reversed(n);
        printf("\n");
    }
    return 0;
}
