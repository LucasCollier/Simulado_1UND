#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int m[4][4], i, j, p = 0, s = 0, a = 0;

    srand(time(NULL));

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j) p += m[i][j];
            if (i + j == 3) s += m[i][j];
            if (j > i) a += m[i][j];
        }
        printf("\n");
    }

    printf("Principal: %d\nSecundaria: %d\nAcima: %d\n", p, s, a);
    return 0;
}
