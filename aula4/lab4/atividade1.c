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

int main() {
    //dicionário de dados 
    int x, y, contador, resultado, base;
    printf("Digite a base e o expoente para calcular a potenciacao:\n");
    scanf("%d %d", &x, &y);
    base = x;
    contador= y;
    resultado = 1;
    //corpo do programa
    if(x!=0 && y>=0) {
        do {
            resultado= resultado*base;
            contador= contador-1;
        } while(contador!=0);
        }
    else{
        printf("Erro! Nao eh possivel realizar operacao!\n");

    }

    
    printf("O resultado da operacao eh:\n%d", resultado);



return 0;
}
