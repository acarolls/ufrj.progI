
#include<stdio.h>
#define tam 7

int BuscaNoVetor(int vet[], int tamanho, int valor);
int main() {
    int vetor[tam]= {-45, 56, 24, -64, -12, 12, 10};
    int num, ind;

    printf("Digite o valor que voce deseja procurar no vetor:\n");
    scanf("%d", &num);

    ind= BuscaNoVetor(vetor, tam, num);

    if(ind!=-1) {
        printf("O numero %d procurado esta na posicao %d do vetor.\n", vetor[ind], ind);
    }
    else {
        printf("O numero informado nao esta no vetor.");
    }

    return 0;
}

int BuscaNoVetor(int vet[], int tamanho, int valor) {
    for(int i=0; i<tamanho; i++) {
        if(vet[i]==valor) {
            return i;
        }
    }
    return -1;
}