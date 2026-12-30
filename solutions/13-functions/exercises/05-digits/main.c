#include <stdio.h>

int count_digits(int n) {
    int count = 1;
    while (n >= 10) {
        n /= 10;
        count++;
    }
    return count;
}

int sum_digits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int reverse_number(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed;
}

int main(void) {
    int n;
    while (scanf("%d", &n) == 1) {
        printf("%d: digits=%d sum=%d reversed=%d\n",
               n, count_digits(n), sum_digits(n), reverse_number(n));
    }
    return 0;
}
