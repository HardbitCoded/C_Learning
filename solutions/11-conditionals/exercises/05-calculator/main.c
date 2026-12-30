#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+':
            printf("%.2f\n", a + b);
            break;
        case '-':
            printf("%.2f\n", a - b);
            break;
        case '*':
            printf("%.2f\n", a * b);
            break;
        case '/':
            if (b == 0) {
                printf("error: division by zero\n");
            } else {
                printf("%.2f\n", a / b);
            }
            break;
        default:
            printf("error: unknown operator\n");
            break;
    }
    return 0;
}
