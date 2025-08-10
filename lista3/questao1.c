/*
Entrada/Parâmetro: lê uma string
Saída/Retorno: informa se é um palíndromo
*/

#include<stdio.h>
#include<string.h>

int main() {
    char palavra[50], palavraInversa[50];
    int comparacao, fim;
    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';
    fim= strlen(palavra);
    for(int i=fim-1, j=0; j<fim; i--, j++) {
        palavraInversa[j]= palavra[i];
    }
    palavraInversa[strlen(palavra)]= '\0';
    comparacao= strncmp(palavra, palavraInversa, fim);
    if(comparacao == 0) {
        printf("A string %s eh um palindromo.", palavra);
    }
    else {
        printf("A string %s nao eh um palindromo.", palavra);
    }

    return 0;
}