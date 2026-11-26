#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char s[100];

    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';

    if (ehPalindromo(s))
        printf("E um palindromo\n");
    else
        printf("Nao e um palindromo\n");

    return 0;
}

int ehPalindromo(char s[]) {
    int i, n = strlen(s);

    for (i = 0; i < n / 2; i++)
        if (s[i] != s[n - 1 - i]) return 0;

    return 1;
}
