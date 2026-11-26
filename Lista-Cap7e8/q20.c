#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main() {
    Aluno a;
    float media;

    scanf(" %49[^\n]", a.nome);
    scanf("%d", &a.matricula);
    scanf("%f %f", &a.nota1, &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("Media: %.2f\n", media);

    if (media >= 7) printf("Aprovado\n");
    else if (media >= 4) printf("Final\n");
    else printf("Reprovado\n");

    return 0;
}
