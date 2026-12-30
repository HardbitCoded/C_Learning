#include <stdio.h>

int main(void) {
    char c = 'A';
    printf("%c = %d\n", c, c);
    printf("next: %c\n", c + 1);
    printf("lowercase: %c\n", c + 32);
    return 0;
}
