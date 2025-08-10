typedef struct{
float c3, c2, c1, c0;
} polinomio;

//Exemplo de representação do polinômio pela estrutura acima (de coeficientes):
//Para c3=1, c2=5,c1=4 e c0=-3, o polinômio correspondente será:
// x^3+5*x^2+4*x-3

typedef struct { //Raízes de um polinômio de grau 2
    float x1,x2;
} solucao;

polinomio somarPolo(polinomio p1, polinomio p2); 
polinomio derivadaPoli(polinomio p); //Ex.: derivada(x3 + 5x2 + 4x - 3) = 3x2 + 10x + 4
solucao raizesPoli(polinomio p); //Aceitar apenas polinomios de grau 2!
float valorPoli(polinomio p, int x); //Ex.: para x = 1, temos que x3 + 5x2 + 4x - 3 = 7