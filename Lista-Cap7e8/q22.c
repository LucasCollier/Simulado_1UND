#include <stdio.h>

typedef struct {
    float x, y;
} Ponto;

typedef struct {
    Ponto inf_esq;
    Ponto sup_dir;
} Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main() {
    Retangulo r1, r2;
    Ponto p;

    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    scanf("%f %f", &p.x, &p.y);

    printf("Area: %.2f\n", area(r1));
    printf("Perimetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p))
        printf("Ponto dentro\n");
    else
        printf("Ponto fora\n");

    r2 = r1;
    printf("Area da copia: %.2f\n", area(r2));

    return 0;
}

float area(Retangulo r) {
    return (r.sup_dir.x - r.inf_esq.x) *
           (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r) {
    return 2 * (r.sup_dir.x - r.inf_esq.x +
                r.sup_dir.y - r.inf_esq.y);
}

int contemPonto(Retangulo r, Ponto p) {
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
