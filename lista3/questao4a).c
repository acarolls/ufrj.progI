/*
Entrada/Parâmetro: um número inteiro
Saída/Retorno: a quantidade de dígitos do número inteiro
Defesa: Não se aplica.
*/
int numDigitosRecursivo(int x) {
    if(x<10) {
        return 1; 
    }
    else {
        return 1+numDigitosRecursivo(x/10);
    }
}