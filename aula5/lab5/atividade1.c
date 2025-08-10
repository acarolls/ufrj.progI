 #include<stdio.h>

int main() {
    //dicionario de dados
    int x, y, resultado, base;
    printf("Digite a base e o expoente da potencia, respectivamente:\n");
    scanf("%d %d", &x, &y);

    //corpo do programa
    if (x!=0 && y>=0) {
        for(int aux=x; y!=1;y--) {
        aux*=x;
        resultado=aux;
        }
        printf("O resultado da potencia eh: %d\n", resultado);
 
    }

    else {
        printf("Erro, nao foi possivel realizar a operacao!");
    }
}