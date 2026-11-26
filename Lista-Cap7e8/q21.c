#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo a, b, r;

    scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos);
    scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos);

    r = somaTempo(a, b);

    printf("%02d:%02d:%02d\n", r.horas, r.minutos, r.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos;
    r.horas = a.horas + b.horas;

    r.minutos += r.segundos / 60;
    r.segundos %= 60;
    r.horas += r.minutos / 60;
    r.minutos %= 60;

    return r;
}
