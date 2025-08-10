#define TAM 10
#include<stdio.h>
#include<string.h>
int main() {
char str[TAM], str1[TAM], str2[TAM];
int num;
puts("Digite 3 palavras totalizando 9 caracteres:");
//Captura a primeira palavra apenas:
scanf("%s", str2);
scanf("%9s", str);
//Captura toda a string até o final de linha:
scanf("%[^\n]", str1);
//Limita o tamanho da string para 9 caracteres:
scanf("%d", &num);

printf("%s \n %s \n %s \n %d", str2, str, str1, num);
return 0;
}