#include <stdio.h>

int main(void) {
    int rows, cols;
    int m[10][10];
    scanf("%d %d", &rows, &cols);
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            scanf("%d", &m[r][c]);
        }
    }
    for (int c = 0; c < cols; c++) {
        for (int r = 0; r < rows; r++) {
            printf("%d", m[r][c]);
            if (r < rows - 1) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
