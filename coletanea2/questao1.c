/*
Entrada: número inteiro relacionado a duração de um eveento em segundos;
Saída: Tempo equivalente em horas, minutos e segundos;
Defesa: número negativos não é aceito para unidade de tempo.
*/

#include<stdio.h>
int main() {
    //dicionário de dados
    int duracao, horas, minutos, segundos;
    printf("Digite a duracao do evento em segundos: \n");
    scanf("%d", &duracao);
    //defesa
    if(duracao<0) {
        printf("O tempo de duracao deve ser um numero nao negativo.");
        return 0;
    }
    //corpo
    horas= duracao/3600;
    minutos= (duracao%3600)/60;
    segundos= (duracao%3600)%60;
    printf("O total de duracao do evento eh: %d hora(s), %d minuto(s) e %d segundo(s).", horas, minutos, segundos);
    return 0;
}