#include<stdio.h>
#include"bibliotecaTipo.h"

int main() {
    //dicionario de dados
    pixel pixel1, pixel2, somaDePixel, diferencaDePixel;
    printf("Informe os valores dos canais RGB do primeiro pixel: \n");
    scanf("%d %d %d", &pixel1.red, &pixel1.green, &pixel1.blue);
    printf("Informe os valores dos canais RGB do segundo pixel: \n");
    scanf("%d %d %d", &pixel2.red, &pixel2.green, &pixel2.blue);
    //defesa
    if(0>pixel1.red|| pixel1.red>255|| 0>pixel2.red|| pixel2.red>255|| 0>pixel1.green|| pixel1.green>255|| 0>pixel2.green|| pixel2.green>255|| 0>pixel1.blue|| pixel1.blue>255||0>pixel2.blue|| pixel2.blue>255) {
        printf("Algum dos valores informados para os canais vermelho, verde ou azul nao estao entre 0 e 255!\n");
    return 0;
    }
    somaDePixel= pixelSoma(pixel1, pixel2);
    diferencaDePixel= pixelDif(pixel1, pixel2);

    printf("O pixel resultante da soma eh: R=%d G=%d B=%d.\n", somaDePixel.red, somaDePixel.green, somaDePixel.blue);
    printf("O pixel resultante da diferenca eh: R=%d G=%d B=%d.\n", diferencaDePixel.red, diferencaDePixel.green, diferencaDePixel.blue); 
    if(verificaSaturacao(pixel1)==1){
        printf("O pixel de RGB R=%d G=%d B=%d informado representa uma cor pastel.\n", pixel1.red, pixel1.green, pixel1.blue);
    } else {printf("O pixel de RGB R=%d G=%d B=%d informado nao representa uma cor pastel.\n", pixel1.red, pixel1.green, pixel1.blue);}
    if(verificaSaturacao(pixel2)==1){
        printf("O pixel de RGB R=%d G=%d B=%d informado representa uma cor pastel.\n", pixel2.red, pixel2.green, pixel2.blue);
    } else {printf("O pixel de RGB R=%d G=%d B=%d informado nao representa uma cor pastel.\n", pixel2.red, pixel2.green, pixel2.blue);}

    return 0;
}

pixel pixelSoma(pixel p1, pixel p2) {
    pixel result;
    result.red= (p1.red+p2.red);
    result.green= (p1.green+p2.green);
    result.blue= (p1.blue+p2.blue);
    if(result.red>255) {
        result.red= 255;
    }
    else if(result.green>255) {
        result.green= 255;
    }
    else if(result.blue>255) {
        result.blue= 255;
    }
    return result;
}

pixel pixelDif(pixel p1, pixel p2) {
    pixel result;
    result.red= (p1.red-p2.red);
    result.green= (p1.green-p2.green);
    result.blue= (p1.blue-p2.blue);
    if(result.red<0) {
        result.red= 0;
    }
    else if(result.green<0) {
        result.green= 0;
    }
    else if(result.blue<0) {
        result.blue= 0;
    }
    return result;
}

int verificaSaturacao(pixel p) {
    int maior, menor, intermediario;
    //identifica canal de maior valor
    if(p.red>p.green && p.red>p.blue) {
        maior= p.red;
        if(p.green>p.blue) {
            menor= p.blue;
            intermediario= p.green;
        }
        else {
            menor= p.green;
            intermediario= p.blue;
        }
    }
    else if(p.green>p.blue) {
        maior= p.green;
        menor= p.blue;
        intermediario= p.red;
    }
    else {
        maior= p.blue;
        menor= p.green;
        intermediario= p.red;
    }
    //verifica se é ou nao pastel
    if(maior==255 && ((menor>=192) && (menor<=224)) && (menor<intermediario && intermediario<maior)) {
        return 1;
    } else {
    return 0;
    } 
}
