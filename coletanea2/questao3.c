/*
Entrada: a altura h, a velocidade inicial velocidadeInicial e o ângulo angulo
Saída: distância alcance percorrida até o projétil chegar no chã
Defesa: h não pode ser menor ou igual a zero, velocidade inicial não pode ser menor ou igual a zero e o angulo nao pode ser igual a zero
*/

#include<stdio.h>
#include<math.h>
int main() {
    const float pi = 3.1415;
    const float convRad = (180)/pi;
    const float grav = 9.81;
    //dicionario
    float h, velocidadeInicial, angulo, ang, alcance;
    printf("Informe a altura, velocidade inicial e o angulo, respectivamente: \n");\
    scanf("%f %f %f", &h, &velocidadeInicial, &angulo);
    //defesa
    if(h<=0 || velocidadeInicial<=0 || angulo==0) {
        printf("Os valores informados sao invalidos.");
        return 0;
    }
    //corpo
    ang= 2*(convRad*angulo);
    alcance= ((pow(velocidadeInicial,2))*sin(ang))/grav;
    printf("O projetil atingira o chao apos ter percorrido %f metros.", alcance);
    return 0;

}