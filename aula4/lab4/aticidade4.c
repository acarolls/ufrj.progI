#include <stdio.h>
int main() {
char letra;
char cifra = 'a';
printf("Digite uma letra: ");
letra = getchar();
//Defesa:
if (!((letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z'))) {
printf("Caractere invalido");
return 0;
}
printf("A cifra de %c eh %c", letra, cifra);
return 0;
}