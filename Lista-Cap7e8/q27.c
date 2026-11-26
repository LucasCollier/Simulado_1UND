#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum {
    INTEIRO = 1, REAL, CARACTERE
} Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro r[3];
    int i, tipo;

    for (i = 0; i < 3; i++) {
        do {
            printf("1-Inteiro, 2-Real, 3-Caractere: ");
            scanf("%d", &tipo);
        } while (tipo < 1 || tipo > 3);

        r[i].tipo = tipo;

        switch (tipo) {
            case INTEIRO:
                scanf("%d", &r[i].valor.i);
                break;
            case REAL:
                scanf("%f", &r[i].valor.f);
                break;
            case CARACTERE:
                scanf(" %c", &r[i].valor.c);
                break;
        }
    }

    for (i = 0; i < 3; i++) {
        switch (r[i].tipo) {
            case INTEIRO:
                printf("%d\n", r[i].valor.i);
                break;
            case REAL:
                printf("%.2f\n", r[i].valor.f);
                break;
            case CARACTERE:
                printf("%c\n", r[i].valor.c);
                break;
        }
    }

    // A union compartilha memoria e comporta seu maior membro, respeitando o alinhamento.
    printf("Tamanho: %zu bytes\n", sizeof(Valor));

    return 0;
}
