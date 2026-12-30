#include <stdio.h>

int main(void) {
    int year = 1972;
    double version = 11.0;
    char letter = 'C';

    printf("Language: %c\n", letter);
    printf("Created in: %d\n", year);
    printf("Standard: %c%.1f\n", letter, version);
    return 0;
}
