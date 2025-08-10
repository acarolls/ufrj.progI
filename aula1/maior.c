/*
Descrição: dados três números inteiros, retorna o maior.
Entrada: os três números inteiros
Saída: o maior número encontrado.
Defesa: Não se aplica (não há restrição de entrada).
*/

#include<stdio.h>

int main() {
    //dicionário de dados
    int a,b,c;
    int maior;
     
    //obtêm os três números
    printf("digite os tres numeros separados por espaco: \n");
    scanf ("%d %d %d", &a, &b, &c);

    //encontra o maior número
    if(a > b && a > c) {
        maior = a;
    }
    else if(b > c){
        maior = b;
    }
    else {
        maior = c;
    }
    //exibe o resultado
    printf("o maior numero e: %d \n", maior);

    return 0;
} //FIM
