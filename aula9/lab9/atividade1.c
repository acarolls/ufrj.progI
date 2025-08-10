/*
Descrição: criar uma função para calcular o produto interno de dois vetores de mesma dimensão N, sendo 0<N<=10. Ela recebe dois vetores de mesma dimensão como parâmetros de entrada, retornando o produto interno, assim como um programa para testar a função com os casos teste
Entrada: A dimensão e o conteúdo dos dois vetores
Saída: o produto interno dos dois vetores informados
*/

#include<stdio.h>
float calculaPInterno(float vet1[], float vet2[], int dimensao);

int main() {
    int N;
    float vetor1[10], vetor2[10];
    printf("Informe a dimensao dos seus dois vetores: \n");
    scanf("%d", &N);
    //defesa do programa
    if(N<=0 || N>10) {
        printf("O valor da dimensao informado esta fora do limite 0<dimensao<=10!\n");
    }
    printf("Informe o conteudo de seu primeiro vetor: \n");
    for(int i=0; i<N; i++){
        scanf("%f", &vetor1[i]);
    }
    printf("Informe o conteudo do seu segundo vetor: \n");
        for(int i=0; i<N; i++){
        scanf("%f", &vetor2[i]);
    }
printf("%.1f", calculaPInterno(vetor1, vetor2, N));
    return 0;
}

float calculaPInterno(float vet1[], float vet2[], int dimensao) {
    float pInterno=0.0;
    for(int i=0; i<dimensao; i++){
        pInterno+= vet1[i]*vet2[i];
    }
    return pInterno;
}