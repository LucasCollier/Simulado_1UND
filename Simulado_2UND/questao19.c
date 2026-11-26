#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario usuario;
    int nivel;

    printf("Digite o nome: ");
    scanf(" %49[^\n]", usuario.nome);

    printf("1 - Visitante\n");
    printf("2 - Usuario\n");
    printf("3 - Administrador\n");

    printf("Digite o nivel: ");
    scanf("%d", &nivel);

    usuario.nivel = nivel;

    switch (usuario.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;

        case USUARIO:
            printf("leitura e escrita\n");
            break;

        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;

        default:
            printf("Nivel invalido.\n");
    }

    return 0;
}