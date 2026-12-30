#include <stdio.h>
#include <string.h>

void reverse(char s[]) {
    int left = 0;
    int right = (int) strlen(s) - 1;
    while (left < right) {
        char tmp = s[left];
        s[left] = s[right];
        s[right] = tmp;
        left++;
        right--;
    }
}

int main(void) {
    char line[200];
    while (fgets(line, sizeof line, stdin) != NULL) {
        line[strcspn(line, "\n")] = '\0';
        reverse(line);
        printf("%s\n", line);
    }
    return 0;
}
