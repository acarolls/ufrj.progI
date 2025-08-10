/*
Autora: Ana Caroline Souza Lira
Descrição: Programa que indica a quantidade máxima de bolos que João consegue fazer
Entrada: Quantidades de xícaras de farinha de trigo, de ovos e de colheres de sopa de leite que João tem em casa
Saída: A quantidade máxima de bolos que ele consegue fazer
Defesa: Se ele tiver alguma quantidade de qualquer ingrediente que não permita fazer um bolo, o programa avisa que ele não poderá fazer nenhum bolo
*/

#include<stdio.h>

int main()
{
    //dicionário de dados
    int minFarinha, minOvos, minLeite, A, B, C;
    minFarinha= 2;
    minOvos= 3;
    minLeite= 5;
    
    //obtém a quantidade de ingredientes na casa de João
    printf("Digite a quantidade de xicaras de farinha, de ovos e colheres de leite, respectivamente:\n");
    scanf("%d %d %d", &A, &B, &C);

    //calcula a quantidade máxima de bolos que João vai conseguir fazer
    if(!(A<minFarinha || B<minOvos || C<minLeite))
    {
        //analisa a maior quantidade de bolos que poderá ser feita
        if((A/minFarinha)<(B/minOvos) && (A/minFarinha)<(C/minLeite))
        {
            printf("A quantidade maxima de bolos que pode ser feita eh: %d", A/minFarinha);
        }
        else if((B/minOvos)<(C/minLeite))
        {
            printf("A quantidade maxima de bolos que pode ser feita eh: %d", B/minOvos);
        }
        else
        {
            printf("A quantidade maxima de bolos que pode ser feita eh: %d", C/minLeite);
        }
        }
    else
    {
        printf("Nao existem ingredientes suficientes para fazer um unico bolo");
    }
    return 0;
    }
