/*
Entrada/Parâmetro: lê uma string
Saída/Retorno: imprime uma string invertida
*/
#include<stdio.h>
#include<string.h>

int main() {

    char palavra[50], palavraInversa[50];
    printf("Informe uma palavra para descobrir sua inversa: \n");
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';
    for (int i = (strlen(palavra)-1), j = 0; i >= 0; i--, j++) {
        palavraInversa[j] = palavra[i];
    }
    palavraInversa[strlen(palavra)] = '\0';

    printf("A inversao da sua string eh: %s.", palavraInversa);

    return 0;
}