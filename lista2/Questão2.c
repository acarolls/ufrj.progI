/* 
	Entrada: Um número inteiro n que corresponde a quantidade de linhas
	Saída: Figura montada de asteriscos com a quantidade de linhas informadas
	Defesa: O programa informa que, caso seja inserido um numero de linhas fora de 1<=n<=10, ele apresenta um erro.
*/

#include<stdio.h>

	
int main() {
	//dicionário de dados
	int n, linhaAtual;
	printf("Digite o numero de linhas que voce deseja colocar na figura:\n");
	scanf("%d", &n);
	//corpo do programa
	
	//defesa 
	if(n>10 || n<=0) {
		printf("Quantidade de linhas invalida. Tente novamente.");
	}
		for(int i= 1; i<=n; i++) { //construção de cada linha
			linhaAtual= i;
			for(int a= 1; a<=n-linhaAtual; a++) { //calculo de espaços em branco a esquerda
				printf(" ");
}
				for(int b= 1; b<=(2*linhaAtual-1); b++) { //imprime os asteriscos de cada linha
					printf("*");
}		
			printf("\n");
}
		

	return 0;
}