#include <stdio.h>

int main(void) {
    double width = 7.5;
    double height = 4.0;

    double area = width * height;
    double perimeter = 2 * (width + height);

    printf("Area: %.2f\n", area);
    printf("Perimeter: %.2f\n", perimeter);
    return 0;
}
