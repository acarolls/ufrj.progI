/*
Autor: <nome do aluno>
Data: <data de hoje>
Descrição: <o que o programa faz>
Entrada: <o que o programa espera receber como entrada>
Saída: <o que o programa retorna para o usuário>
Defesa: <restrições sobre os dados de entrada, se
existirem> printf("Nao eh possivel calcular a potencia.\n")
*/

#include<stdio.h>

int main()
{
    //dicionário de dados 
    int numLinhas, quantSimbolos, quantLinhas;
    printf("Digite a quantidade de linhas:\n");
    scanf("%d", &numLinhas);
    
    //corpo do programa
    if (!(numLinhas>10)) {
        quantLinhas=numLinhas;
        quantSimbolos=numLinhas;
        while(quantLinhas>0){
            quantSimbolos=quantLinhas;
            while(quantSimbolos>0){
                printf("*");
                quantSimbolos= quantSimbolos-1;
                
            }
                
            quantLinhas= quantLinhas - 1; 
            printf("\n");
        }
        
        
    }
    else {
        printf("Erro. Nao foi possivel completar a operacao."); }
    return 0; 
}