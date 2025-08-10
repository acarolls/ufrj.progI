#define N 15
#include <stdio.h>
#include <string.h>
void imprimeVetorChar(char v[], int tam) {
    for (int i = 0; i < tam; i++)
        printf("%c", v[i]);
}

void imprimeString(char palavra[]){
    for(int i=0; palavra[i] != "\0"; i++)
    printf("%c", palavra[i]);
    printf ("\n");
}

int main() {
    char vet[N];
    char str[] = "boa tarde!";//10 caracteres (incluindo 'espaço').
    printf("%lld \n", sizeof(str)); //Imprime "11"
    printf("%lld \n", sizeof(vet)); //Imprime "15"
    printf("%lld \n", strlen(&(str[0]))); //Imprime "10"

    char str[TAM];
    puts("Digite 3 palavras totalizando 9 caracteres:");
    //Captura a primeira palavra apenas:
    scanf("%s", str);
    //Captura toda a string até o final de linha:
    scanf("%[^\n]", str);
    //Limita o tamanho da string para 9 caracteres:
    scanf("%9[^\n]", str);

    char nome[50];
    int codigo;
    char disciplina[] = "Computacao1 120";
    //busca os padrões na string dada:
    sscanf(disciplina, "%s %d", &nome, &codigo);
    printf("Disciplina: %s\nCodigo: %d\n", nome, codigo);

    char nome[20] = "Computacao1"; int codigo=121;
    char disciplina[50];
    //exemplo de uso de sprintf
    sprintf(disciplina, "%s %d", nome, codigo); 
    printf("Disciplina: %s\n", disciplina);
    return 0;
}