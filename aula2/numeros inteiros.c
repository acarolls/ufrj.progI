#include <stdio.h>

/*

Autores: Ana Caroline Souza Lira, Ana Luisa dos Santos Barbosa
Data: 23/08/2023
Descrição: 
Entrada:
Saída: 
Defesa: 

*/


int main()
{   
    //dicionário de dados
    int N, c, d, u;
    
    printf("Escreva um numero com tres digitos \n");
    scanf("%d", &N);
    
    if(N < 100 || N > 999)
    {
        //defesa
        printf("O numero informado nao possui tres digitos.");
    }
    else 
    {
        //cálculo da centena, dezena e unidade
        c= N/100;
        d= (N-c*100)/10;
        u= ((N-c*100)-10*d);
        if(((c*c*c)+(d*d*d)+(u*u*u)) == N)
        {
            printf("O numero %d informado satisfaz a propriedade apresentada.\n", N);
        }
        else
        {
            printf("O numero %d informado nao satisfaz a propriedade apresentada.\n", N);
        }
        
    }
    return 0;
}

