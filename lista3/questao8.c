/*
Entrada/Parâmetros: elementos da matriz 3x3
Saída/Retorno: o determinante da matriz
Defesa:
*/
#include<stdio.h>

int main() {
    int m[3][3], determinante;
    printf("Informe os elementos que constituem sua matriz:\n");
    for(int i=0; i<3; i++) {
        for(int j= 0; j<3; j++) {
            scanf("%d", &m[i][j]);
        }
    }
    determinante= ((m[0][0]*m[1][1]*m[2][2])+(m[0][1]*m[1][2]*m[2][0])+(m[0][2]*m[1][0]*m[2][1]))-((m[0][2]*m[1][1]*m[2][0])+(m[0][0]*m[1][2]*m[2][1])+(m[0][1]*m[1][0]*m[2][2]));
    printf("O determinante da matriz informada eh: %d", determinante);
    return 0;
}

