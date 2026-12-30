#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

long long power(int b, int e) {
    if (e == 0) {
        return 1;
    }
    if (e % 2 == 0) {
        long long half = power(b, e / 2);
        return half * half;
    }
    return b * power(b, e - 1);
}

int main(void) {
    int n, b, e;
    scanf("%d", &n);
    printf("%d! = %lld\n", n, factorial(n));
    while (scanf("%d %d", &b, &e) == 2) {
        printf("%d^%d = %lld\n", b, e, power(b, e));
    }
    return 0;
}
