#include <stdio.h>

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }

    if (n == 0) {
        return 0;
    }

    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }

    return base * potencia(base, exp - 1);
}

int main() {
    int n, base, exp;

    printf("Digite um numero: ");
    scanf("%d", &n);

    printf("Soma dos digitos: %d\n", somaDigitos(n));

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &exp);

    if (exp >= 0) {
        printf("Potencia: %ld\n", potencia(base, exp));
    } else {
        printf("Expoente invalido.\n");
    }

    return 0;
}