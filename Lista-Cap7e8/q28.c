#include <stdio.h>
#include <string.h>
#define TAM 10

typedef struct {
    char titulo[100], autor[100];
    int ano, disponivel;
} Livro;

int cadastrar(Livro l[], int n);
void listar(Livro l[], int n);
int buscar(Livro l[], int n, char titulo[]);
void emprestar(Livro l[], int n);
void devolver(Livro l[], int n);

int main() {
    Livro l[TAM];
    int n = 0, op, pos;
    char titulo[100];

    do {
        printf("\n1-Cadastrar\n2-Listar\n3-Buscar\n");
        printf("4-Emprestar\n5-Devolver\n0-Sair\n");

        if (scanf("%d", &op) != 1) return 0;

        switch (op) {
            case 1:
                n = cadastrar(l, n);
                break;
            case 2:
                listar(l, n);
                break;
            case 3:
                scanf(" %99[^\n]", titulo);
                pos = buscar(l, n, titulo);

                if (pos == -1)
                    printf("Livro nao encontrado\n");
                else {
                    printf("%s - %s - %d\n",
                           l[pos].titulo, l[pos].autor, l[pos].ano);
                    printf("%s\n", l[pos].disponivel ? "Disponivel" : "Emprestado");
                }
                break;
            case 4:
                emprestar(l, n);
                break;
            case 5:
                devolver(l, n);
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida\n");
        }
    } while (op != 0);

    return 0;
}

int cadastrar(Livro l[], int n) {
    if (n == TAM) {
        printf("Biblioteca cheia\n");
        return n;
    }

    printf("Titulo: ");
    scanf(" %99[^\n]", l[n].titulo);

    printf("Autor: ");
    scanf(" %99[^\n]", l[n].autor);

    printf("Ano: ");
    scanf("%d", &l[n].ano);

    l[n].disponivel = 1;

    return n + 1;
}

void listar(Livro l[], int n) {
    int i;

    if (n == 0) printf("Nenhum livro cadastrado\n");

    for (i = 0; i < n; i++) {
        printf("%s - %s - %d\n", l[i].titulo, l[i].autor, l[i].ano);

        if (l[i].disponivel)
            printf("Disponivel\n");
        else
            printf("Emprestado\n");
    }
}

int buscar(Livro l[], int n, char titulo[]) {
    int i;

    for (i = 0; i < n; i++)
        if (strcmp(l[i].titulo, titulo) == 0)
            return i;

    return -1;
}

void emprestar(Livro l[], int n) {
    char titulo[100];
    int pos;

    scanf(" %99[^\n]", titulo);
    pos = buscar(l, n, titulo);

    if (pos == -1)
        printf("Livro nao encontrado\n");
    else if (!l[pos].disponivel)
        printf("Livro ja emprestado\n");
    else {
        l[pos].disponivel = 0;
        printf("Emprestimo realizado\n");
    }
}

void devolver(Livro l[], int n) {
    char titulo[100];
    int pos;

    scanf(" %99[^\n]", titulo);
    pos = buscar(l, n, titulo);

    if (pos == -1)
        printf("Livro nao encontrado\n");
    else if (l[pos].disponivel)
        printf("Livro ja disponivel\n");
    else {
        l[pos].disponivel = 1;
        printf("Devolucao realizada\n");
    }
}
