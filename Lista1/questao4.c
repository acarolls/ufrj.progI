/*

Autora: Ana Caroline Souza Lira
Descrição: Conversor de idade de uma pessoa de dias para anos, meses e dias
Entrada: Um valor inteiro correspondente a idade de uma pessoa em dias
Saída: a idade da pessoa em anos, meses e dias  
Defesa: Não existe alguma restrição de entrada para o programa

*/
#include<stdio.h>

int main()
{
    //dicionário de dados
    int idadeDias, quantAnos, quantMeses, quantDias;

    //recebe a idade do usuário em dias
    printf("Digite a sua idade em dia(s):\n");
    scanf("%d", &idadeDias);

    //obtém o cálculo da idade em anos, dias e meses
    quantAnos= idadeDias/365;
    quantMeses= (idadeDias - quantAnos*365)/30;
    quantDias= (idadeDias - quantAnos*365 - quantMeses*30);

    //mostra para a o usuário sua idade em anos, meses e dias
    printf("%d ano(s)\n", quantAnos);
    printf("%d mes(es)\n", quantMeses);
    printf("%d dia(s)\n", quantDias);
    return 0;
}

