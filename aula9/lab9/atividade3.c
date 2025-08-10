/*
Descrição: ordenar um vetor em ordem crescente
Entrada: dimensão N e conteudo dos vetores
Saída: imprime o vetor em ordem crescente
*/

#include<stdio.h>

int main() {
    //dicionario de dados
    const int maximo=20;
    int N, vetor[20];
    printf("Informe a dimensao do vetor: \n");
    scanf("%d", &N);
    //defesa do programa
    if(N>maximo) {
        printf("A dimensao do vetor informado eh maior que o limite, ou seja, 20!\n=");
        return 0;
    }
    printf("Informe o conteudo do vetor:\n");
    for(int i=0;i<N;i++) {
        scanf("%d", &vetor[i]);
    }
    const int FALSO= 0, VERDADEIRO= 1;
    int ordenado= FALSO;
    int fim= N;
    while(!ordenado) {
        ordenado= VERDADEIRO;
        for(int i= 0; i<(fim-1); i++) {
            if(vetor[i]>vetor[i+1]) {
                int aux= vetor[i];
                vetor[i]= vetor[i+1];
                vetor[i+1]= aux;
                ordenado= FALSO;
            }
        }
    fim--;
    }
    for(int k=0; k<N;k++) {
        printf("%d ", vetor[k]);
    }

    return 0;
}