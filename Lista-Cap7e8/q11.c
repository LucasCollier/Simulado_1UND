#include <stdio.h>

int main() {
    int ocup[3][2][4], i, j, k, bloco, total = 0;

    for (i = 0; i < 3; i++) {
        bloco = 0;

        for (j = 0; j < 2; j++)
            for (k = 0; k < 4; k++) {
                scanf("%d", &ocup[i][j][k]);
                bloco += ocup[i][j][k];
            }

        printf("Bloco %d: %d\n", i + 1, bloco);
        total += bloco;
    }

    printf("Total: %d\n", total);
    return 0;
}
