#include <stdio.h>

int main(void) {
    int a = 5;
    int b = 9;
    printf("before: a=%d b=%d\n", a, b);

    int temp = a;
    a = b;
    b = temp;

    printf("after: a=%d b=%d\n", a, b);
    return 0;
}
