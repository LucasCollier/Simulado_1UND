#include <stdio.h>
#include <string.h>

int main() {
    char nome[50], sobrenome[50], completo[110];

    fgets(nome, 50, stdin);
    fgets(sobrenome, 50, stdin);

    nome[strcspn(nome, "\n")] = '\0';
    sobrenome[strcspn(sobrenome, "\n")] = '\0';

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Caracteres: %d\n", (int)strlen(completo));

    return 0;
}
