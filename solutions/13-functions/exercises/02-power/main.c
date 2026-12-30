#include <stdio.h>

long long power(int base, int exponent) {
    long long result = 1;
    for (int i = 0; i < exponent; i++) {
        result *= base;
    }
    return result;
}

int main(void) {
    int base, exponent;
    while (scanf("%d %d", &base, &exponent) == 2) {
        printf("%d^%d = %lld\n", base, exponent, power(base, exponent));
    }
    return 0;
}
