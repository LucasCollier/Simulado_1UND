#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200], c;
    int i, v = 0, con = 0, e = 0;

    fgets(frase, 200, stdin);

    for (i = 0; i < (int)strlen(frase); i++) {
        c = tolower((unsigned char)frase[i]);

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            v++;
        else if (c >= 'a' && c <= 'z')
            con++;
        else if (c == ' ')
            e++;
    }

    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", v, con, e);
    return 0;
}
