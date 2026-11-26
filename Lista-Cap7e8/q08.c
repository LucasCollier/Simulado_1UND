#include <stdio.h>

int main() {
    int m[3][4], t[4][3], i, j;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++) {
            scanf("%d", &m[i][j]);
            t[j][i] = m[i][j];
        }

    printf("Original:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }

    printf("Transposta:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", t[i][j]);
        printf("\n");
    }

    return 0;
}
