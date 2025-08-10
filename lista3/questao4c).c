/*
Entrada/Parâmetros: um numero inteiro correspondente a quantidade de harmonicos
Saída/Retorno: a soma dos harmonicos
Defesa: numero inteiro nao pode ser zero ou maior que 100
*/

#include<stdio.h>

float somaHarmonico(int quant);
int main() {
    int N;
    printf("Informe a quantidade de harmonicos que ira somar em sua serie: \n");
    scanf("%d", &N);
    if(N>100 || N==0) {
        printf("O numero informado ultrapassa o limite de 100 ou eh zero.");
        return 0;
    }
    printf("%.5f\n", somaHarmonico(N));
    return 0;
}

float somaHarmonico(int quant) {
    if(quant==1){
        return 1;
    }
    else {
        return (1.0/quant)+somaHarmonico(quant-1);
    }
}