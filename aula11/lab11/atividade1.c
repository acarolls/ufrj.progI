//Laboratório 11

//Atividade 1

#include<stdio.h>

int main() {
    int N, m[98][98], somaDiagonal1 = 0, somaDiagonal2 = 0, somaLinhas[98], somaColunas[98];

    printf("Informe a ordem da matriz quadrada: \n");
    scanf("%d", &N);

    if (N <= 1 || N >= 100) {
        printf("Voce digitou um numero N<=1 ou N>=100!");
        return 0;
    }

    printf("Informe os elementos da matriz quadrada: \n");

    for (int j = 0; j < N; j++) {
        for (int i = 0; i < N; i++) {
            scanf("%d", &m[i][j]);
        }
    }

    for (int i = 0; i < N; i++) {
        somaDiagonal1 += m[i][i];
        somaDiagonal2 += m[i][N - 1 - i];
    }

    if (somaDiagonal1 != somaDiagonal2) {
        printf("Falso\n");
        return 0;
    }

    for (int i = 0; i < N; i++) {
        somaLinhas[i] = 0;
        somaColunas[i] = 0;
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            somaLinhas[i] += m[i][j];
            somaColunas[j] += m[i][j];
        }
    }

    for (int i = 1; i < N; i++) {
        if (somaLinhas[i] != somaLinhas[0] || somaColunas[i] != somaColunas[0]) {
            printf("Falso");
            return 0;
        }
    }

    printf("Verdadeiro");
    return 0;
}