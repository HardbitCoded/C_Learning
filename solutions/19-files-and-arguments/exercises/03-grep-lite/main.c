#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("usage: grep <word> <file>\n");
        return 0;
    }
    const char *word = argv[1];
    FILE *f = fopen(argv[2], "r");
    if (f == NULL) {
        printf("cannot open %s\n", argv[2]);
        return 0;
    }
    char line[512];
    int number = 0, matches = 0;
    while (fgets(line, sizeof line, f) != NULL) {
        number++;
        if (strstr(line, word) != NULL) {
            printf("%d:%s", number, line);
            matches++;
        }
    }
    fclose(f);
    printf("%d matching lines\n", matches);
    return 0;
}
