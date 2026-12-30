#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    int k;
    char line[500];
    scanf("%d", &k);
    getchar();                              /* eat the newline after the number */
    if (fgets(line, sizeof line, stdin) == NULL) {
        line[0] = '\0';
    }
    line[strcspn(line, "\n")] = '\0';

    for (int i = 0; line[i] != '\0'; i++) {
        char c = line[i];
        if (islower((unsigned char) c)) {
            line[i] = (char) ('a' + (c - 'a' + k) % 26);
        } else if (isupper((unsigned char) c)) {
            line[i] = (char) ('A' + (c - 'A' + k) % 26);
        }
    }
    printf("%s\n", line);
    return 0;
}
