#include <stdio.h>

void mostrar(char t[3][3]);
int verificar(char t[3][3], char jogador);

int main() {
    char t[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    char jogador = 'X';
    int l, c, resultado;

    mostrar(t);

    while (1) {
        printf("Jogador %c: ", jogador);
        if (scanf("%d %d", &l, &c) != 2) return 0;

        if (l < 0 || l > 2 || c < 0 || c > 2) {
            printf("Posicao invalida\n");
            continue;
        }

        if (t[l][c] != ' ') {
            printf("Posicao ocupada\n");
            continue;
        }

        t[l][c] = jogador;
        mostrar(t);
        resultado = verificar(t, jogador);

        if (resultado == 1) {
            printf("Jogador %c venceu!\n", jogador);
            break;
        }

        if (resultado == 2) {
            printf("Empate!\n");
            break;
        }

        if (jogador == 'X') jogador = 'O';
        else jogador = 'X';
    }

    return 0;
}

void mostrar(char t[3][3]) {
    int i;

    for (i = 0; i < 3; i++)
        printf(" %c | %c | %c\n", t[i][0], t[i][1], t[i][2]);
}

int verificar(char t[3][3], char j) {
    int i, k;

    for (i = 0; i < 3; i++) {
        if (t[i][0] == j && t[i][1] == j && t[i][2] == j)
            return 1;

        if (t[0][i] == j && t[1][i] == j && t[2][i] == j)
            return 1;
    }

    if (t[0][0] == j && t[1][1] == j && t[2][2] == j)
        return 1;

    if (t[0][2] == j && t[1][1] == j && t[2][0] == j)
        return 1;

    for (i = 0; i < 3; i++)
        for (k = 0; k < 3; k++)
            if (t[i][k] == ' ') return 0;

    return 2;
}
