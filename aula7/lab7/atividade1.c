/*
Descrição: recebe um número natural e entrega a soma de seus digitos com uma função recursiva
Entrada: um numero natural
Saída: soma dos digitos informados
Defesa: o programa não aceita números negativos, apenas naturais 
*/

int calculaAlgarismo(int num);
#include<stdio.h>
int main() {
    //dicionário de dados
    int numero, soma;
    printf("Digite um numero natural: \n");
    scanf("%i", &numero);
    //defesa
    if(numero<0) {
        printf("Foi digitado um numero negativo. Por favor, insira um numero natural.");
    }
    //corpo do programa
    soma= calculaAlgarismo(numero);
    printf("A soma dos algarismos contidos no numero digitado eh: %i", soma);
    return 0;
}

int calculaAlgarismo(int num) {
    if(num==0) {
        return num;
    }
    else if(0<num && num<10) {
        return num;
    }
    else {
        return (num%10)+calculaAlgarismo(num/10);
    }
}