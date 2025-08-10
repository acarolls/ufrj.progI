/*
Entrada: Um numero num inteiro
Saída: a tabuada do numero num de 1 a 10
Defesa:
*/

#include<stdio.h>
int main();
int tabuada(int n);

int tabuada(int n) { //imprime em ordem crescente todas as multiplicações de n (de 1 a 10), sem retornar nenhum valor para a função main()
    for(int a=1; a<=10; a++) {
        printf("%d * %d = %d\n", n, a, n*a);
}
    return 0;
}

int main() {
    int num;
    printf("Digite um valor entre 1 e 10 para saber sua tabuada: \n");
    scanf("%d", &num);
    tabuada(num);   

    return 0;
}





