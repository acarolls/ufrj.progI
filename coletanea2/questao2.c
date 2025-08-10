/*
Entrada: 3 valores a,b e c inteiros
Saída: a média aritmética dos tres valores informados 
Defesa: nao existe restrições de entrada para esse algoritmo
*/
#include<stdio.h>
int main() {
    //dicionário
    int a, b, c;
    float media;
    printf("Digite tres numeros inteiros para calcular sua media:\n");
    scanf("%d %d %d", &a, &b, &c);
    //corpo
    media= (a+b+c)/3.0;
    printf("A media aritmetica dos valores %d, %d e %d eh de: %f", a, b, c, media);
    return 0;
}