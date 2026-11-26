#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int inicio, final;

    inicio = ini.hora * 60 + ini.minuto;
    final = fim.hora * 60 + fim.minuto;

    return final - inicio;
}

int main() {
    Horario ini, fim;
    int minutos;

    printf("Digite a hora de inicio: ");
    scanf("%d", &ini.hora);

    printf("Digite o minuto de inicio: ");
    scanf("%d", &ini.minuto);

    printf("Digite a hora de fim: ");
    scanf("%d", &fim.hora);

    printf("Digite o minuto de fim: ");
    scanf("%d", &fim.minuto);

    minutos = duracao(ini, fim);

    printf("Duracao: %d minutos\n", minutos);
    printf("Duracao: %dh%02dmin\n", minutos / 60, minutos % 60);

    return 0;
}