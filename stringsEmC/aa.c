#include <stdio.h>
#include<string.h>

int main() {
char nome[20] = "Computacao1"; int codigo=121;
char disciplina[50];
//exemplo de uso de sprintf
sprintf(disciplina, "%s %d", nome, codigo);
printf("Disciplina: %s\n", disciplina);

char nome[50];
int codigo;
char disciplina[] = "Computacao1 120";
//busca os padrões na string dada:
sscanf(disciplina, "%s %d", nome, &codigo);
printf("Disciplina: %s\nCodigo: %d\n", nome, codigo);
return 0;
}

//sscanf acha padroes, enquanto sprint junta duas variaveis em apenas um vetor