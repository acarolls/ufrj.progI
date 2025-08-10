/*
Descrição: calcula com uma função recursiva somas e subtrações sucessivas do numero informado elevado a n termos
Entrada: uma base inteira positiva e um numero que represente o total de n termos
Saída: resultado da expressão
Defesa: a base precisa ser positiva e numero de termos precisa ser par
*/
#include<stdio.h>
#include<math.h>

int calculaExpressao(int b, int quant);
int main() {
    //dicionario de dados;
    int base, quantTermos;
    printf("Digite um valor positivo para a base: \n");
    scanf("%i", &base);
    printf("Digite um numero par para a quantidade de termos da expressao: \n");
    scanf("%i", &quantTermos);
    //defesa do programa
    if(base<=0 || quantTermos%2!=0) {
        printf("Erro. Um numero nao positivo foi digitado para a base ou a quantidade de termos informada foi impar.");
        return 0;
    }
    //corpo do programa
    printf("O resultado do calculo da expressao eh: %i", calculaExpressao(base, quantTermos));
    return 0;
}

int calculaExpressao(int b, int quant) {
    if(quant==0) {
        return 0;
    }
    else {
        return pow(b, quant)-calculaExpressao(b, quant-1);
    }
}