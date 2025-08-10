#include<stdio.h>

int totalLEDS(int numEmLED);
int ledsAlgarismo(int a);

int totalLEDS(int numEmLED) { //recebe o valor a ser representado em leds e retorna o total de leds necessário para reproduzir no painel
    int total=0;
    do {
        total+=ledsAlgarismo(numEmLED%10);
        numEmLED /= 10;
} while(numEmLED != 0);
    return total;
}
int ledsAlgarismo(int a){ //recebe da função totalLeds um unico digito e retorna a quantidade de leds para representar aquele unico digito
    int numDeLEDS=0;
    if(a==1) {
        numDeLEDS= 2;
}
    if(a==7) {
        numDeLEDS= 3;
}
    if(a==4) {
        numDeLEDS= 4;
}
    if(a==2 || a==3 || a==5) {
        numDeLEDS= 5;
}
    if(a==6 || a==9 || a==0) {
        numDeLEDS= 6;
}
    if(a==8) {
        numDeLEDS= 7;
}
    return numDeLEDS;
}
int main() { //coleta do valor n e imprime o numero total de leds
    int n;
    printf("Digite um numero para saber a quantidade de leds necessarios:\n");
    scanf("%d", &n);
    printf("A quantidade de LEDS necessarias para representar o numero eh de: %d leds.\n", totalLEDS(n));
    return 0;
}







