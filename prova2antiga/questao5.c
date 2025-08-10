typedef struct {
char naipe; //'o','e','c' ou 'p'(ouros, espadas, copas ou paus, respec.).
int numero; //Número da carta, entre 2 e 10.
char jogador[100]; //Nome do jogador que a revelou;
} Carta;

#include<stdio.h>
#include<string.h>
void statusRodada(Carta reveladas[], int N);
int valorPontos(Carta carta);
int possivel(Carta intencao, Carta jaReveladas[], int t);
int main() {

    return 0;
}

void statusRodada(Carta reveladas[], int N) {
    const int FALSO= 0, VERDADEIRO=1;
    int fim=N;
    int ordenado= FALSO;
    
    while(!ordenado) {
        ordenado= VERDADEIRO;
        for(int i=0; i<fim-1; i++) {
        if(valorPontos(reveladas[i]) > valorPontos(reveladas[i+1])) {
            Carta aux= reveladas[i];
            reveladas[i]= reveladas[i+1];
            reveladas[i+1]= aux;
            ordenado= FALSO;
        }
        }
        fim--;
    }

    for(int jog=0; jog<N; jog++) {
        printf("O jogador %s revelou uma carta que vale %d pontos.\n", reveladas[jog].jogador, valorPontos(reveladas[jog]));
    }


}

int valorPontos(Carta carta) {
    if(carta.naipe=='c') {
        return (carta.numero)*2;
    }
    else {
        return carta.numero;
    }
}

int possivel(Carta intencao, Carta jaReveladas[], int t){
    int ini, meio, fim;
    ini= 0;
    fim= t-1;

    while(ini<=fim) {
        meio= (ini+fim)/2;
        if(valorPontos(jaReveladas[meio])== valorPontos(intencao)) {
            return 0;
        }
        if(valorPontos(jaReveladas[meio])<valorPontos(intencao)) {
            ini= meio+1;
        }
        else {
            fim= meio-1;
        }
    }
    return 1;
}