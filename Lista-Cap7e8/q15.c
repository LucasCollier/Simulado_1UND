#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char s[100];
    int pos, n;

    fgets(s, 100, stdin);
    n = meuStrlen(s);

    if (n > 0 && s[n - 1] == '\n')
        s[n - 1] = '\0';

    printf("Tamanho: %d\n", meuStrlen(s));

    inverte(s);
    printf("Invertida: %s\n", s);

    scanf("%d", &pos);
    removeChar(s, pos);

    printf("Resultado: %s\n", s);
    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;

    while (s[i] != '\0') i++;

    return i;
}

void inverte(char s[]) {
    int i, n = meuStrlen(s);
    char aux;

    for (i = 0; i < n / 2; i++) {
        aux = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos) {
    int i, n = meuStrlen(s);

    if (pos < 0 || pos >= n) return;

    for (i = pos; i < n; i++)
        s[i] = s[i + 1];
}
