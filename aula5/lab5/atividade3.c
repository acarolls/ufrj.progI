#include<stdio.h>

int main() {
	//dicionário de dados
	int num, somaPares=0, somaImpares=0, contPares=0, contImpares=0;
	printf("Digite um numero inteiro para obter a media dos numeros pares e impares separadamente: \n");
	scanf("%d", &num);

	//corpo do programa
	for(int i= 1; i<=num; i++) {
		if(i<0) {
		printf("Erro. Um numero negativo foi imformado!");
		break;
		}
		if(i%2==0) {
		somaPares+= i;
		contPares+=1;
		}
		else {
		somaImpares+= i;
		contImpares+=1;
		}

	}
	printf("media dos pares = %d\n", somaPares/contPares);
 	printf("media dos impares = %d\n", somaImpares/contImpares);
   return 0;
}