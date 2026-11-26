#include <stdio.h>
#include <string.h>

int main() {
    char senha[100];
    int tentativas = 0;

    while (tentativas < 3) {
        printf("Senha: ");

        if (fgets(senha, 100, stdin) == NULL) break;

        senha[strcspn(senha, "\n")] = '\0';

        if (strlen(senha) < 6) {
            printf("Senha muito curta\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, "c@esar2026") == 0) {
            printf("Acesso liberado\n");
            return 0;
        }

        printf("Senha incorreta\n");
    }

    printf("Acesso bloqueado\n");
    return 0;
}
