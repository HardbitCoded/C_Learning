#include <stdio.h>
#include <string.h>

void my_strcpy(char *dst, const char *src) {
    while (*src != '\0') {
        *dst = *src;
        dst++;
        src++;
    }
    *dst = '\0';
}

int main(void) {
    char line[200], copy[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        my_strcpy(copy, line);
        printf("[%s]\n", copy);
    }
    return 0;
}
