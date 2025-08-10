/*
Entrada/Parâmetros: Um racional do tipo double num
Saída/Retorno: o calculo da raiz quadrada pelo metodo de newton
Defesa: não se aplica, as defesas já devem estar na main()
*/
#include<stdio.h>
#include<math.h>
double calcularaizQuadradaRecursiva(double num) { //funçao para receber um racional e mostrar sua raiz quadrada pelo metodo de newton e pela funçao sqrt()
    static double x0= 1.0;
    double x = x0 - ((x0 * x0 - num) / (2 * x0));
    if (fabs(x - x0)<0.000001) {
       x0 = 1.0;
        return x;
    } 
    else {
        x0 = x;
        return calcularaizQuadradaRecursiva(num);
    }
}
