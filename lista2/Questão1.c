/*
Questão 1
Entrada: Um racional do tipo double num
Saída: O número num, sua raiz quadrada calculada pela função sqrt() e a raiz quadrada calculada com o método de Newton
Defesa: nenhuma restrição de entrada
*/

#include<stdio.h>
#include<math.h>
double calcularaizQuadrada(double num) { //função para receber um racional e mostrar sua raiz quadrada pelo método de newton e pela função sqrt()
	double x0, x;
	printf("Digite um numero racional para calcular sua raiz quadrada: \n");
	scanf("%lf", &num);
	double raizSqrt= sqrt(num);
	x0= 1;
	x= num;
	while(fabs(x-x0)>=0.000001) { //loop para realizar as divisoes do método até chegar na diferença absoluta entre um x e seu anterior
		x0= x;
		x= x0 - ((x0 * x0 - num) / (2 * x0));
}
		printf("O resultado da raiz quadrada do numero %0.1lf eh: %lf %lf",num, x, raizSqrt);
	return num, x, raizSqrt;
}