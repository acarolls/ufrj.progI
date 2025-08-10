#include<stdio.h>
#include<string.h>
#define limit 50

    typedef struct {
        int idade;
        float peso;
        char nome[50]; } Pessoa;
int localizaPosicaoDaPessoa(Pessoa ppl[], int age);

int main() {
    int idadeBuscada, pessoaReferida;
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
    //ordenação de maneira decrescente pela idade
    const int FALSO = 0, VERDADEIRO = 1;
    int ordenado = FALSO; 
    int fim = limit; 

    while(!ordenado) { 
        ordenado = VERDADEIRO;

        for(int i = 0; i < fim - 1; i++) {
            if(pessoas[i].idade < pessoas[i+1].idade) {
                int aux = pessoas[i].idade;
                pessoas[i].idade = pessoas[i+1].idade;
                pessoas[i+1].idade = aux;
                ordenado = FALSO;
            }
        }
        fim--;
    }

    puts("Ordem decrescente em relacao a idade: \n");
    for(int i=0; i<limit; i++) {
        printf("Nome: %s\n", pessoas[i].nome);
        printf("Idade: %d\n", pessoas[i].idade);
        printf("Peso: %.2f kg\n", pessoas[i].peso);
        printf("\n");
    }

    printf("Informe uma idade para procurar a posicao da pessoa:\n");
    scanf("%d", &idadeBuscada);
    pessoaReferida= localizaPosicaoDaPessoa(pessoas, idadeBuscada);

    if(pessoaReferida!=-1) {
        printf("O nome da pessoa com a idade buscada eh: %s\n", pessoas[pessoaReferida].nome);
    }
    else {
        printf("Nao foi encontrado ninguem com essa idade!");

    }
    return 0;
}


int localizaPosicaoDaPessoa(Pessoa ppl[], int age) {
    int ini=0, fim= limit-1, meio;
    do {
        meio= (ini+fim)/2;
        if(age>ppl[meio].idade) {
            fim= meio-1; 
        }
        else if(age<ppl[meio].idade) {
            ini= meio+1;
        }

    } while(age!=ppl[meio].idade && ini<=fim);
    if(age==ppl[meio].idade) {
        return meio;
    }
    else {
        return -1;
    }
}
