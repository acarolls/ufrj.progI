Questão 4

#include<stdio.h>
	int f(int a);
	int main() {
	int a = 2, b = 3, c = 4;
	f(a) || f(b) && f(c); //Ele vai imprimir 2 ou 3 e 4? ele vai imprimir 2
	f(a) || (f(b) && f(c)); //Ele vai imprimir 2 ou (3 e 4)? Ele vai imprimir 2 
	(f(a) || f(b)) && f(c); //Ele vai imprimir 2 ou 3 e 4? Ele vai imprimir 2 e 4
	(a > b) && f(a) || f(b) && f(c); //Ele vai imprimir (a>b), sendo verdadeiro, e 2 ou 3 e 4? Uma vez que a>b é falso, ele só vai imprimir 3 e 4
	(b > a) && f(a) || f(b) && f(c); //Ele vai imprimir (b>a), sendo verdadeiro, e 2 ou 3 e 4? Uma vez que b>a é verdadeiro, ele vai imprimir 2
	((b > a) && f(a) || f(b)) && f(c); //Uma vez que b>a é verdadeiro (3>2), ele vai imprimir 2 ou 4? Ele vai imprimir 2
	return 0;
}
	int f(int a) {
	printf("%d ", a);
	return a;
}