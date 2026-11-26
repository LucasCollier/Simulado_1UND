#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Hora entrada, Hora saida);

int main() {
    Veiculo v;
    int minutos, horas;

    scanf("%9s", v.placa);
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v.entrada, v.saida);
    horas = minutos / 60;

    if (minutos % 60 != 0) horas++;

    printf("Permanencia: %d minutos\n", minutos);
    printf("Valor: R$ %.2f\n", horas * 5.0);

    return 0;
}

int permanencia(Hora entrada, Hora saida) {
    int inicio = entrada.hora * 60 + entrada.minuto;
    int fim = saida.hora * 60 + saida.minuto;

    if (fim < inicio) fim += 1440;

    return fim - inicio;
}
