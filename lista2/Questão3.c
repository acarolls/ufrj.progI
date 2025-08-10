/*
Questão 3
Entrada: Número de linhas para a figura, 0 se quer a figura normal, qualquer outro número se quiser a figura invertida
Saída: Figura de acordo com o número de linhas e ordenação escolhida
Defesa: Para o número de linhas, não serão aceitos números fora de 1<=n<=10
*/

#include<stdio.h>

void arvore(int linhas, int invertida);

void arvore(int linhas, int invertida) {
if(invertida == 0) {
	for(int i= 1; i<=linhas; i++) { //construção de cada linha
			int linhaAtual= i;
			for(int a= 1; a<=linhas-linhaAtual; a++) { //calculo de espaços em branco a esquerda
				printf(" ");
}
				for(int b= 1; b<=(2*linhaAtual-1); b++) { //imprime os asteriscos de cada linha
					printf("*");
}		
			printf("\n");
}
}
else {
	for(int i= linhas; i>0; i--) { //construção de cada linha
		int linhaAtual= i;
	 	for(int a=0; a<linhas-linhaAtual; a++) { //calculo de espaços em branco a esquerda
			printf(" ");
} 
			for(int b=0; b<(2*linhaAtual-1); b++) { //imprime os asteriscos de cada linha
				printf("*");
}
		printf("\n");
}
}
}				
int main() {
	//dicionário de dados
	int n, invNinv;
	printf("Digite o numero de linhas que voce deseja colocar na figura:\n");
	scanf("%d", &n);
    printf("Digite 0 para obter a figura na ordem normal. Caso queira invertida, digite qualquer numero inteiro diferente de 0:\n");
    scanf("%d", &invNinv);
	//corpo do programa
	
	//defesa 
	if(n>10 || n<=0) {
		printf("Quantidade de linhas invalida. Tente novamente.");
	}
	arvore(n, invNinv);	
		

	return 0;
}

