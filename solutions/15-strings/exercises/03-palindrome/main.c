#include <ctype.h>
#include <stdio.h>
#include <string.h>

int is_palindrome(const char s[]) {
    int left = 0;
    int right = (int) strlen(s) - 1;
    while (left < right) {
        if (!isalnum((unsigned char) s[left])) {
            left++;
        } else if (!isalnum((unsigned char) s[right])) {
            right--;
        } else {
            if (tolower((unsigned char) s[left]) != tolower((unsigned char) s[right])) {
                return 0;
            }
            left++;
            right--;
        }
    }
    return 1;
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        printf("%s -> %s\n", line, is_palindrome(line) ? "yes" : "no");
    }
    return 0;
}
