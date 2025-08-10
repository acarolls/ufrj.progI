#include<stdio.h>


int main() {
	//dicionário de dados
	int n, quantNeg=0;
	double soma=0;

	//corpo do programa
	for( ; ; ){
	printf("Digite um numero inteiro para o calculo da soma:\n");
	scanf("%d", &n);
		if(n<0){
		   printf("Aviso. Voce digitou um numero negativo!\n");
		   quantNeg+=1;
		   continue;
	}
		if(quantNeg<3){
		for(double den= 1; den<=n; den++) {
						soma+= 1/den;
			}

		}
		else {
			printf("Voce ja informou 3 numeros negativos. O programa sera encerrado\n");
			break;
		}

	}
	printf("O resultado da soma eh: %lf\n", soma);
	return 0;
}
