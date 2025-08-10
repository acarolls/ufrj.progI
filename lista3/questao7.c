#include<stdio.h>
#include<string.h>
#define limit 50

    typedef struct {
        int idade;
        float peso;
        char nome[50]; } Pessoa;

int localizaPosicaoDaPessoa(Pessoa ppl[], int age);

int main() {
    int pessoaReferida;
    float pesoBuscado;
    Pessoa pessoas[limit];
    for(int p=0; p<limit;p++) {
        printf("Informe o nome:\n");
        scanf("%[^\n]", pessoas[p].nome);
        printf("Informe a idade:\n");
        scanf("%d", &pessoas[p].idade);
        printf("Informe o peso:\n");
        scanf("%f", &pessoas[p].peso);
        getchar();
        printf("\n");
    }

    //ordenação de maneira crescente de acordo com o peso
    const int FALSO = 0, VERDADEIRO = 1;
    int ordenado = FALSO; 
    int fim = limit; 

    while(!ordenado) { 
        ordenado = VERDADEIRO;

        for(int i = 0; i < fim - 1; i++) {
            if(pessoas[i].peso > pessoas[i+1].peso) {
                int aux = pessoas[i+1].peso;
                pessoas[i+1].peso = pessoas[i].peso;
                pessoas[i].peso = aux;
                ordenado = FALSO;
            }
        }
        fim--;
    }

    puts("Ordem crescente em relacao ao peso:\n");
    for(int i=0; i<limit; i++) {
        printf("Nome: %s\n", pessoas[i].nome);
        printf("Idade: %d\n", pessoas[i].idade);
        printf("Peso: %.2f kg\n", pessoas[i].peso);
        printf("\n");
    }

    printf("Informe um peso para procurar a posicao da pessoa:\n");
    scanf("%f", &pesoBuscado);
    pessoaReferida= localizaPosicaoDaPessoa(pessoas, pesoBuscado);

    if(pessoaReferida!=-1) {
        printf("O nome da pessoa com o peso buscado eh: %s\n", pessoas[pessoaReferida].nome);
    }
    else {
        printf("Nao foi encontrado ninguem com esse peso!");

    }
    return 0;
}


int localizaPosicaoDaPessoa(Pessoa ppl[], int weight) {
    int ini=0, fim= limit-1, meio;
    do {
        meio= (ini+fim)/2;
        if(weight>ppl[meio].peso) {
            ini= meio+1; 
        }
        else if(weight<ppl[meio].peso) {
            fim= meio-1;
        }

    } while(weight!=ppl[meio].peso && ini<=fim);
    if(weight==ppl[meio].peso) {
        return meio;
    }
    else {
        return -1;
    }
}
