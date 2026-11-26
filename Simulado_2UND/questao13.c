#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalProdutos[3] = {0};
    int i, j, totalLoja, maior = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        totalLoja = 0;

        for (j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
            totalProdutos[j] += vendas[i][j];
        }

        printf("Total da loja %d: %d\n", i + 1, totalLoja);
    }

    for (j = 1; j < 3; j++) {
        if (totalProdutos[j] > totalProdutos[maior]) {
            maior = j;
        }
    }

    printf("Produto mais vendido: %d\n", maior + 1);
    printf("Total vendido: %d\n", totalProdutos[maior]);

    return 0;
}