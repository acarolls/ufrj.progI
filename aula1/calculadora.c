/*
Algoritmo: Resolver a equação de primeiro grau ax+b=0
Entrada: Coeficientes reais a e b da eq. ax+b=0
Saída: Resultado da eq. (valor de X)
Defesa: Coef. ang. não nulo (i.e.devemos impedir a ==0)
*/

#include<stdio.h>

int main() {
    //dicionário de dados
    int a, b;
    int resultado;
    //obtêm o x
    printf("digite os coeficientes da funcao: \n");
    scanf("%d %d", &a, &b);
    if(a != 0) {
        resultado = -b/a;
    printf("o resultado eh: %d \n", resultado);
    }
    else {
        printf("o coeficiente angular eh igual a zero, portanto nao eh uma funcao afim!\n");
    }

    return 0;
}
