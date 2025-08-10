
#include<stdio.h>

#define tam 7

int main() {
    int vetor[tam]= {-45, 56, 24, -64, -12, 12, 10};

    const int VERDADEIRO= 1, FALSO= 0;
    int ordenado= FALSO;
    int fim= tam, aux;

    while(!ordenado) {
        ordenado= VERDADEIRO;
        for(int i=0; i<(fim-1); i++) {
            if(vetor[i]>vetor[i+1]){
                aux= vetor[i];
                vetor[i]= vetor[i+1];
                vetor[i+1]= aux;
                ordenado= FALSO;
            }
        }
        fim--;
    }
    printf("Vetor em ordem crescente:\n");
    
    for(int j=0; j<tam; j++) {
        printf("%d ", vetor[j]);
    }


    return 0;
}