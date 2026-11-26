#include <stdio.h>
#include <string.h>

int main() {
    char nomes[3][50], aux[50];
    int i, j;

    for (i = 0; i < 3; i++) {
        fgets(nomes[i], 50, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (i = 0; i < 3; i++)
        for (j = i + 1; j < 3; j++)
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }

    for (i = 0; i < 3; i++)
        puts(nomes[i]);

    return 0;
}
