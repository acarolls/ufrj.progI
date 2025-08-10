#include<stdio.h>


int main() {
	//dicionário de dados
	int n;
	double soma=0;
	printf("Digite um numero inteiro para o calculo da soma:\n");
	scanf("%d", &n);

	//corpo do programa
	for(double den= 1; den<=n; den++){
		soma+= 1/den;
	}
	printf("O resultado da soma eh: %lf", soma);
	return 0;
}

