#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[500];
    if (fgets(line, sizeof line, stdin) == NULL) {
        line[0] = '\0';
    }
    line[strcspn(line, "\n")] = '\0';

    int vowels = 0, consonants = 0, digits = 0, spaces = 0;
    for (int i = 0; line[i] != '\0'; i++) {
        unsigned char c = (unsigned char) line[i];
        if (isalpha(c)) {
            char lower = (char) tolower(c);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (isdigit(c)) {
            digits++;
        } else if (c == ' ') {
            spaces++;
        }
    }
    printf("vowels: %d\nconsonants: %d\ndigits: %d\nspaces: %d\n", vowels, consonants, digits, spaces);
    return 0;
}
