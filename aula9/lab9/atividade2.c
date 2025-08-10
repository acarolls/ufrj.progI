/*
Descrição: intercalação de dois vetores
Entrada: duas dimensoes N E B, assim como o conteudo de dois vetores
Saída: vetor resultante da intercalação dos dois vetores informados
*/

#include<stdio.h>
int intercalaVetores(int vet1[], int vet2[], int dim1, int dim2);

int main(){
    //dicionario de dados
    int N,M, vetor1[10], vetor2[10];
    printf("Informe a dimensao de seus dois vetores, respectivamente: \n");
    scanf("%d %d", &N, &M);
    //defesa do programa
    if(N>10 || M>10) {
        printf("Este programa nao aceita vetores com mais de 10 elementos!");
        return 0;
    }
    printf("Informe o conteudo do primeiro vetor:\n");
    for(int i=0;i<N;i++){
        scanf("%d", &vetor1[i]);
    }
    printf("Informe o conteudo do segundo vetor:\n");
    for(int j=0;j<M;j++){
        scanf("%d", &vetor2[j]);
    }
    intercalaVetores(vetor1, vetor2, N, M);

    return 0;
}

int intercalaVetores(int vet1[], int vet2[], int dim1, int dim2) {
    int i=0, j=0, k=0, vetorIntercalado[20];
    while(i<dim1 && j<dim2){
        if(vet1[i]<vet2[j]) {
            vetorIntercalado[k]= vet1[i];
            i++;
        } else {
            vetorIntercalado[k]=vet2[j];
            j++;
        }
        k++;
    }
        while(i<dim1) {
            vetorIntercalado[k]= vet1[i];
            k++;
            i++;
        }
        while(j<dim2) {
            vetorIntercalado[k]= vet2[j];
            k++;
            j++;
        }        
        printf("O vetor intercalado resultante eh:\n");
        for(int k=0; k<(dim1+dim2); k++) {
            printf("%d ", vetorIntercalado[k]);
        }

    return 0;
}