#include <stdio.h>

int main() {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, total, i;

    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12) {
        printf("Data invalida\n");
        return 0;
    }

    if (dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida\n");
        return 0;
    }

    total = dia;

    for (i = 0; i < mes - 1; i++)
        total += dmes[i];

    printf("Dias corridos: %d\n", total);
    printf("Dias restantes: %d\n", 365 - total);

    return 0;
}
