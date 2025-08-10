#include<stdio.h>
#include"polinomio.h"
#include<math.h>

polinomio somarPoli(polinomio p1, polinomio p2);
polinomio derivadaPoli(polinomio p);
solucao raizesPoli(polinomio p);
float valorPoli(polinomio p, int x);

int main() {
    //dicionario de dados
    int xis;
    polinomio poli1, poli2;
    polinomio somaPolinomio, derivadaPolinomio1, derivadaPolinomio2;
    solucao raizesPolinomio1, raizesPolinomio2;
    float valorPolinomio1, valorPolinomio2;
    printf("Digite quais serao os coeficientes de seu primeiro polinomio: \n");
    scanf("%f %f %f %f", &poli1.c3, &poli1.c2, &poli1.c1, &poli1.c0);
    printf("Informe os coeficientes do seu segundo polinomio: \n");
    scanf("%f %f %f %f", &poli2.c3, &poli2.c2, &poli2.c1, &poli2.c0);
    printf("Informe para qual valor de x voce deseja calcular seus polinomios: \n");
    scanf("%d", &xis);

    //Programa principal
    somaPolinomio= somarPoli(poli1, poli2);
    derivadaPolinomio1= derivadaPoli(poli1);
    derivadaPolinomio2= derivadaPoli(poli2);
    raizesPolinomio1= raizesPoli(poli1);
    raizesPolinomio2= raizesPoli(poli2);
    valorPolinomio1= valorPoli(poli1, xis);
    valorPolinomio2= valorPoli(poli2, xis);
    printf("A soma dos seus polinomios eh: %.2f*x^3 + %.2f*x^2 + %.2f*x^1 + %.2f\n", somaPolinomio.c3, somaPolinomio.c2, somaPolinomio.c1, somaPolinomio.c0);
    printf("A derivada do seu primeiro polinomio eh: %.2f*x^2 + %.2f*x + %.2f\n", derivadaPolinomio1.c3, derivadaPolinomio1.c2, derivadaPolinomio1.c1); 
    printf("A derivada do seu segundo polinomio eh: %.2f*x^2 + %.2f*x + %.2f\n", derivadaPolinomio2.c3, derivadaPolinomio2.c2, derivadaPolinomio2.c1);  
    if(poli1.c3 != 0) {
        printf("Nao foi possivel indicar as raizes, uma vez que o primeiro polinomio informado possui grau 3.\n");
    } else {
        raizesPolinomio1= raizesPoli(poli1);
        printf("As raizes do seu primeiro polinomio sao: x1=%.2f e x2=%.2f\n", raizesPolinomio1.x1, raizesPolinomio1.x2);
    }
    if(poli2.c3 != 0) {
        printf("Nao foi possivel indicar as raizes, uma vez que o segundo polinomio informado possui grau 3.\n");
    } else {
        raizesPolinomio2= raizesPoli(poli2);
        printf("As raizes do seu segundo polinomio sao: x1=%.2f e x2=%.2f\n", raizesPolinomio2.x1, raizesPolinomio2.x2);
    }
    printf("O valor do primeiro polinomio com x=%d eh: %.2f\n", xis, valorPolinomio1);
    printf("O valor do segundo polinomio com x=%d eh: %.2f\n", xis, valorPolinomio2);
    return 0; 
}


polinomio somarPoli(polinomio p1, polinomio p2) {
    polinomio resultado;
    resultado.c3= p1.c3 + p2.c3;
    resultado.c2= p1.c2 + p2.c2;
    resultado.c1= p1.c1 + p2.c1;
    resultado.c0= p1.c0 + p2.c0;
    return resultado;
}
polinomio derivadaPoli(polinomio p) {
    polinomio resultado;
    resultado.c3= 3*p.c3;
    resultado.c2= 2*p.c2;
    resultado.c1= p.c1;
    resultado.c0= 0;
    return resultado;
}
solucao raizesPoli(polinomio p) {
    solucao resultado;
    float delta;
    delta= p.c1*p.c1 - 4*p.c2*p.c0;
    resultado.x1= (-p.c1 + sqrt(delta))/2*p.c2;
    resultado.x2= (-p.c1 - sqrt(delta))/2*p.c2;
    return resultado;

}
float valorPoli(polinomio p, int x) {
    float resultado;
    resultado= (p.c3)*pow(x,3) + (p.c2)*pow(x,2) + (p.c1)*x + p.c0;
    return resultado;
}
