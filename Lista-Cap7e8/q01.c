#include <stdio.h>
#define TAM 10

int main() {
    float v[TAM], soma = 0, media, maior, menor;
    int i, acima = 0;

    for (i = 0; i < TAM; i++) {
        scanf("%f", &v[i]);
        soma += v[i];
    }

    media = soma / TAM;
    maior = menor = v[0];

    for (i = 0; i < TAM; i++) {
        if (v[i] > maior) maior = v[i];
        if (v[i] < menor) menor = v[i];
        if (v[i] > media) acima++;
    }

    printf("Media: %.2f\nMaior: %.2f\nMenor: %.2f\nAcima: %d\n",
           media, maior, menor, acima);
    return 0;
}
