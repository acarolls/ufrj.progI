#include <stdio.h>
typedef struct {
int mat; //matrícula
int idade;
float notas[3]; //VETOR de notas!
} tAluno;

float media(tAluno a); //Assinatura (protótipo)
int main() { //Lógica principal
    tAluno ronald = {54321, 80, {2.3, 4.5, 0.0}}; //Inicializadores.
    printf("%d %d %f\n", ronald.mat, ronald.idade, media(ronald));
    return 0;
    }

float media(tAluno a) { //Implementação
    return (a.notas[0] + a.notas[1] + a.notas[2]) / 3;
}