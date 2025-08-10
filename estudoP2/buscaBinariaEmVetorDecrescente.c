#include<stdio.h>

#define tam 7

int BuscaBinaria(int vet[], int tamanho, int valor);
int main() {
    int vetor[tam]= {-45, 56, 24, -64, -12, 12, 10};
    int aux, fim, ordenado, ind, num;

    const int VERDADEIRO= 1, FALSO= 0;
    fim= tam;
    ordenado= FALSO;

    while(!ordenado) {
        ordenado= VERDADEIRO;
        for(int i=0; i<fim-1; i++) {
            if(vetor[i]<vetor[i+1]) {
                aux= vetor[i+1];
                vetor[i+1]= vetor[i];
                vetor[i]= aux;
                ordenado= FALSO;
            }
        }
        fim--;
    }

    printf("Vetor em ordem descrescente:\n");
    for(int i= 0; i<tam; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");
    printf("Informe qual numero voce precisa procurar dentro do vetor:\n");
    scanf("%d", &num);
    ind= BuscaBinaria(vetor, tam, num);

    if(ind!=-1) {
        printf("O numero %d informado esta na posicao %d do vetor", vetor[ind], ind);
    }
    else {
        printf("O numero informado nao esta no vetor.");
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
        if(valor>vet[meio]){
            fim= meio-1;
        }
        else {
            ini= meio+1;
        }
    }
    return -1;
}