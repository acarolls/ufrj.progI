#include<stdio.h>

#define tam 7

int main() {
    int vetor[tam]= {-45, 56, 24, -64, -12, 12, 10};
    int fim, aux, ordenado;

    const int VERDADEIRO= 1, FALSO= 0;
    fim= tam-1;
    ordenado= FALSO;

    while(!ordenado) {
        ordenado= VERDADEIRO;
        for(int i=0; i<fim; i++) {
            if(vetor[i]<vetor[i+1]){
                aux= vetor[i+1];
                vetor[i+1]= vetor[i];
                vetor[i]= aux;
                ordenado= FALSO;
            }
        }
        fim--;
    }
    printf("Vetor em ordem decrescente:\n");
    for(int j=0; j<tam; j++) {
        printf("%d ", vetor[j]);
    }

    return 0;
}