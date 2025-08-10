#include<stdio.h>
#define limit 10

int buscaCidade( int m[][limit], int dim);
int main() {
    int N;
    int matriz[limit][limit];


    printf("Informe a dimensao da sua matriz:\n");
    scanf("%d", &N);

    printf("Informe a matriz, linha por linha:\n");
    for(int i=0; i<N; i++) {
        for(int j=0; j<N; j++) {
            scanf("%d", &matriz[i][j]);
        }
    }


    printf("Matriz informada:\n");
    for(int i=0; i<N; i++) {
        for(int j=0; j<N; j++) {
            printf("%d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("A cidade com menor numero de estradas que chegam ate elas esta no indice %d", buscaCidade(matriz, N));
    return 0;
}

int buscaCidade(int m[][limit], int dim) {
      int total[limit];
      int somaCidade, menor;

    //coleta o total de estradas para cada cidade representadas pelas colunas
    for(int c=0; c<dim; c++) {
        somaCidade=0;
        for(int l=0; l<dim;l++) {
            somaCidade += m[l][c];
        }
        total[c]= somaCidade;
    }
    //Compara a quantidade total de cada uma das cidades
    menor= total[0];
    for(int cid=0; cid<dim; cid++) {
        if(total[cid]<=menor) {
            menor= total[cid];
        }
    }
    //retorna o indice da cidade com o menor numero de estradas que chega nela
    for(int ind=0; ind<dim; ind++) {
        if(total[ind]==menor) {
            return ind;
        }
    }


}