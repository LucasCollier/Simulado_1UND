#include <stdio.h>
#define TAMANHO 15

int main() {
    int vet[TAMANHO], num, n = 0, i;

    do {
        printf("Numero: ");
        scanf("%d", &num);

        if (num != 0) {
            vet[n++] = num;
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
        }
    } while (num != 0);

    for (i = n - 1; i >= 0; i--)
        printf("%d ", vet[i]);

    return 0;
}
