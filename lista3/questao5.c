/*
Entrada/Parâmetro: lê os coeficientes de dois polinomios
Saída/Retorno: Imprima “Verdadeiro” se, para um inteiro N ≥ 2, é o caso que p1 = N x p2 (ou vice-versa), e
“Falso” caso contrário.
*/

#include<stdio.h>

int main() {
    typedef struct {
        float coeficientes[3];
    } Polinomio;
    Polinomio p1, p2;
    int proporcao;

    printf("Informe os coeficientes do primeiro polinomio: \n");
    for(int i=0; i<3;i++) {
        scanf("%f", &p1.coeficientes[i]);
    }
    printf("Informe os coeficientes do segundo polinomio:\n");
    for(int i=0;i<3;i++) {
        scanf("%f", &p2.coeficientes[i]);
    }
    //defesa para casos em que a proporção de um dos pares de coeficientes das funções não se aplica a outro par
    if(((p1.coeficientes[0]/p2.coeficientes[0])!=(p1.coeficientes[1]/p2.coeficientes[1]))||((p1.coeficientes[0]/p2.coeficientes[0])!=(p1.coeficientes[2]/p2.coeficientes[2]))||((p1.coeficientes[1]/p2.coeficientes[1])!=(p1.coeficientes[2]/p2.coeficientes[2]))) {
        printf("Falso");
        return 0;
    }
    //verifica se foi informado primeiro o polinomio menor
    if((p1.coeficientes[0]/p2.coeficientes[0])<1) {
        proporcao= p2.coeficientes[0]/p1.coeficientes[0];
        proporcao>=2 ? printf("Verdadeiro") : printf("Falso");
        return 0;
    }
    //caso foi na ordem esperada
    else {
        proporcao= p1.coeficientes[0]/p2.coeficientes[0];
        proporcao>=2 ? printf("Verdadeiro") : printf("Falso");
        return 0;       
    }

    return 0;
}