

#define N 15
#include <stdio.h>
#include <string.h>
void imprimeVetorChar(char v[], int tam);
void imprimeString(char palavra[]);
void imprimeVetorChar(char v[], int tam) {
for (int i = 0; i < tam; i++) {
printf("%c", v[i]);
}
printf("\n");
}

void imprimeString(char palavra[]){
for(int i=0; palavra[i] != '\0'; i++) {
printf("%c", palavra[i]);
}
}


int main() {
char vet[N]= {'o','n','h','e','e','e','!'};
char str[] = "boa tarde!";//10 caracteres (incluindo 'espaço').
printf("%d \n", sizeof(str)); //Imprime "11"
printf("%d \n", sizeof(vet)); //Imprime "15"
printf("%d \n", strlen(str)); //Imprime "10", equivalente a strlen(&(str[0])) 
imprimeVetorChar(vet, N);
imprimeString(str);
return 0;
}