#include <stdio.h>

typedef enum {
    PENDENTE, PAGO, ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    int i, codigo, novo, encontrado = 0;
    int qtd[3] = {0};
    float total[3] = {0};
    char nomes[3][20] = {"Pendente", "Pago", "Entregue"};

    for (i = 0; i < 6; i++) {
        scanf("%d %f", &p[i].codigo, &p[i].valor);

        do {
            printf("0-Pendente, 1-Pago, 2-Entregue: ");
            scanf("%d", &novo);
        } while (novo < 0 || novo > 2);

        p[i].status = novo;
    }

    printf("Codigo para alterar: ");
    scanf("%d", &codigo);

    for (i = 0; i < 6; i++) {
        if (p[i].codigo == codigo) {
            do {
                scanf("%d", &novo);
            } while (novo < 0 || novo > 2);

            p[i].status = novo;
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) printf("Pedido nao encontrado\n");

    for (i = 0; i < 6; i++) {
        qtd[p[i].status]++;
        total[p[i].status] += p[i].valor;
    }

    for (i = 0; i < 3; i++)
        printf("%s: %d pedidos - R$ %.2f\n",
               nomes[i], qtd[i], total[i]);

    return 0;
}
