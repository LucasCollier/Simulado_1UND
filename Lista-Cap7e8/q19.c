#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][30];
    int i, maior = 0, menor = 0, iguais = 0;

    for (i = 0; i < 5; i++) {
        fgets(nomes[i], 30, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (i = 0; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor])) menor = i;

        if (nomes[0][0] != '\0' && nomes[i][0] == nomes[0][0])
            iguais++;
    }

    printf("Mais longo: %s\n", nomes[maior]);
    printf("Mais curto: %s\n", nomes[menor]);
    printf("Mesma inicial: %d\n", iguais);

    return 0;
}
