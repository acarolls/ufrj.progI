#include<stdio.h>
#include<string.h>

int main() {
    char palavra[50], palavraInversa[50];
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';

    // Inicializa palavraInversa com zeros
    memset(palavraInversa, 0, sizeof(palavraInversa));

    for(int i = (strlen(palavra) - 1), j = 0; i >= 0; i--, j++) {
        palavraInversa[j] = palavra[i];
    }

    printf("%s", palavraInversa);
    return 0;
}