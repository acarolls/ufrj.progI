#include<stdio.h>

int main () {
    //dicionario de dados 
    int N, localizacaoMinas[20], tabuleiro[20], quantMinas;
    printf("Digite o numero de celulas do tabuleiro ate 20: \n");
    scanf("%d", &N);
    printf("Informe o tabuleiro: \n"); 
    for(int i=0; i<N; i++){
        scanf(" %d", &localizacaoMinas[i]);
}
    
    for(int j=0; j<N;j++) {
        quantMinas=0;
        if(j==0) {
            tabuleiro[0]= localizacaoMinas[0]+localizacaoMinas[1];
}            
            
        else if(j==(N-1)) {
            tabuleiro[j]= localizacaoMinas[j] + localizacaoMinas[j-1];
}        
            
            tabuleiro[j]= localizacaoMinas[j-1] + localizacaoMinas[j] + localizacaoMinas[j+1];
}



    for(int k=0;k<N;k++) {
    printf("[");
    printf("%d", tabuleiro[k]);
    printf("]");

}

    return 0;
}