#include<stdio.h>
#include<math.h>

int main() {
    //dicionário de dados
    int xA, yA, xB, yB;
    float distancia;
    //recebe as coordenadas de cada ponto, respectivamente
    printf("Digite 2 coordenadas em um plano cartesiano, inserindo x y (separados por espaco) para ambos os pontos:\n");
    scanf("%d %d %d %d", &xA, &yA, &xB, &yB);
    //calcula a distancia
    distancia= sqrt((xB-xA)*(xB-xA)+(yB-yA)*(yB-yA));
    
    //retorna a distancia para o usuario
    printf("A distancia entre as duas coordenadas eh de %lf ", distancia);
    return 0;
}
