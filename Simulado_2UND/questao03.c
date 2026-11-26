#include <stdio.h>

int main() {
    int idade, dia;
    float valor = 40;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite o dia da semana: ");
    scanf("%d", &dia);

    if (idade < 12 || idade > 60 || dia == 4) {
        valor = 20;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);

    return 0;
}