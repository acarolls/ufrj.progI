#include<stdio.h>

#define tam 7

int BuscaBinaria(int vet[], int tamanho, int valor);
int main() {
    int vetor[tam]= {-45, 56, 24, -64, -12, 12, 10};
    int aux, ordenado, fim, ind,  num;


    const int VERDADEIRO= 1, FALSO= 0;
    fim= tam;
    ordenado= FALSO;

    while(!ordenado){
        ordenado= VERDADEIRO;
        for(int i=0; i<fim; i++) {
            if(vetor[i]>vetor[i+1]) {
                aux=vetor[i];
                vetor[i]= vetor[i+1];
                vetor[i+1]= aux;
                ordenado= FALSO;
            }
        }
        fim--;
    }
    printf("Vetor ordenado:\n");
    for(int i=0; i<tam; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    printf("Informe o numero que vc deseja buscar no vetor:\n");
    scanf("%d", &num);
    
    ind= BuscaBinaria(vetor, tam, num);

    if(ind!=-1) {
        printf("O numero %d buscado esta na posicao %d do vetor.", vetor[ind], ind);
    }
    else {
        printf("O numero nao foi encontrado no vetor.");
    }
    return 0;
}

int BuscaBinaria(int vet[], int tamanho, int valor) {
    int ini, meio, fim;
    ini= 0;
    fim= tamanho-1;
    while(ini<=fim) {
        meio= (ini+fim)/2;
        if(vet[meio]==valor) {
            return meio;
        }
        if(valor>vet[meio]) {
            ini= meio+1;        
            
            }
        else {
            fim= meio-1;
        }
    }
    return -1;
}