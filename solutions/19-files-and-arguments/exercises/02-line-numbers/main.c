#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("usage: lines <file>\n");
        return 0;
    }
    FILE *f = fopen(argv[1], "r");
    if (f == NULL) {
        printf("cannot open %s\n", argv[1]);
        return 0;
    }
    char line[512];
    int count = 0;
    while (fgets(line, sizeof line, f) != NULL) {
        count++;
        printf("%3d: %s", count, line);
    }
    fclose(f);
    printf("%d lines\n", count);
    return 0;
}
