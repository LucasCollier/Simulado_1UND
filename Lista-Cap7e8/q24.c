#include <stdio.h>

typedef struct {
    char nome[50];
    float peso, calorias;
} Dieta;

int main() {
    Dieta a[5];
    int i, maior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        scanf(" %49[^\n]", a[i].nome);
        scanf("%f %f", &a[i].peso, &a[i].calorias);

        total += a[i].calorias;

        if (a[i].calorias > a[maior].calorias)
            maior = i;
    }

    for (i = 0; i < 5; i++)
        printf("%s - %.2fg - %.2f calorias\n",
               a[i].nome, a[i].peso, a[i].calorias);

    printf("Total: %.2f\n", total);
    printf("Mais calorico: %s\n", a[maior].nome);

    return 0;
}
