/*
Entrada/Parâmetro: lê uma string e uma letra 
Saída/Retorno: imprimir a quantidade de vezes que a letra apareceu na string fornecida
*/

#include<stdio.h>
#include<string.h>

int totalLetra(char texto[], char letra);

int main() {
    char letter, palavra[50];
    printf("Informe uma palavra:\n");
    scanf("%s", palavra);
    fflush(stdin);
    printf("Informe uma letra para procurar sua reincidencia na string informada: \n");
    scanf("%c", &letter); 
    getchar();
    
    printf("A letra %c repetiu %d vez(es) na string %s.", letter, totalLetra(palavra, letter), palavra);

    return 0;
}

int totalLetra(char texto[], char letra) {
    int quant= 0, limit= strlen(texto);

    for(int i=0; i<limit;i++) {
        if(texto[i]==letra) {
        quant += 1;
        }
    }

    return quant;
}