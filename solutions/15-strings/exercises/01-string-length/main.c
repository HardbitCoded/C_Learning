#include <stdio.h>
#include <string.h>

int my_strlen(const char s[]) {
    int n = 0;
    while (s[n] != '\0') {
        n++;
    }
    return n;
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("\"%s\" has %d characters\n", line, my_strlen(line));
    }
    return 0;
}
