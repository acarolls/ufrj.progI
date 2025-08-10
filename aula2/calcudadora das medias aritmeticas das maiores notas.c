#include <stdio.h>

/*

Autores: Ana Caroline Souza Lira, Ana Luisa dos Santos Barbosa
Data: 23/08/2023
Descrição: Calculadora da média aritmética das duas maiores notas de prova de um aluno
Entrada: as trës notas das provas
Saída: a média aritmética das duas maiores notas   
Defesa: Não existe alguma restrição de entrada para o programa

*/

int main()
{
    //dicionário de dados
    float nota1, nota2, nota3, media;
    //corpo do programa
    printf("Escreva as tres notas \n");
    scanf("%f %f %f", &nota1, &nota2, &nota3);
    
    if(nota1<nota2 && nota1<nota3){
        
        media = (nota2 + nota3) / 2;
        printf("A media das duas maiores notas eh: %.2f \n", media);
        
    }
    else if(nota2<nota3){
        
        media = (nota1 + nota3) / 2;
        printf("A media das duas maiores notas eh: %.2f \n", media);
        
    }
    else{
        
        media = (nota1 + nota2) / 2;
        printf("A media das duas maiores notas eh: %.2f \n", media);
        
    }
    
    return 0;
}

