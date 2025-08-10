#include<math.h>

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
