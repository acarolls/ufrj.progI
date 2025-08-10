#include<stdio.h>

int main() {
    int a, c; char b; //a e c inteiros!
    printf("Digite uma letra:");
    a = getchar();
    b = a + 1; //caracter vizinho na tabela ASCII
    printf("%c %c\n", a, b);
    getchar(); //Processa o <enter>
    printf("Digite outra letra:");
    c = getchar();
    printf("%c %c %c\n", a, b, c);
    return 0;
}