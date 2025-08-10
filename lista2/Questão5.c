/* 
Entrada: Um número natural n e dois números naturais denotados por a e b, diferentes de 0
Saída: n primeiros naturais que são múltiplos de a ou b
Defesa: O programa não aceita a e b iguais ou menores que 0
*/
#include<stdio.h>
//assinatura das funções
int ehMultiplo(int r, int s); //verifica se r é múltiplo de s //(retorna 1 se sim; 0 caso contrário)
void multiplos(int q, int x, int y); //imprime os q primeiros números múltiplos de x ou de y.
int main() {
	//dicionário do programa
	int n, a, b;
	printf("Digite um numero natural: \n");
	scanf("%d", &n);
	printf("Digite dois numeros naturais diferentes de 0: \n");
	scanf("%d %d", &a, &b);
    //corpo do programa
	//defesa do programa
	if(a<=0 || b<=0) {
		printf("Foi identificado um numero negativo ou igual a zero. Por favor, tente novamente.");
}
	printf("Os %d multiplos dos numeros %d ou %d sao: \n", n, a, b);
	multiplos(n, a, b);
	return 0;
}
void multiplos(int q, int x, int y){
    int i= 0;
	for(int multiplo=0; i<q; multiplo++) {
		if(ehMultiplo(multiplo,x) || ehMultiplo(multiplo,y)) {
			printf("%d ", multiplo);
			i++;
}
}
}
	int ehMultiplo(int r, int s) {
		if(s==0) {
			return 0;
}
		else {
	return (r%s==0);
		}
}

