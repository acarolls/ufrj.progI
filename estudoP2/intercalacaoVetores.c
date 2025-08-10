

#include<stdio.h>
#define tam1 5
#define tam2 7

int main() {
    int vetor1[tam1]= {-59, -45, 13, 29, 59};
    int vetor2[tam2]= {-25, -3, 0, 2, 7, 90, 97};
    int vetor3[tam1+tam2];

    int i=0, j=0, k=0;

    while(i<tam1 && j<tam2) {
        if(vetor1[i]<vetor2[j]) {
        vetor3[k]= vetor1[i];
        i++;
        }
        else { 
        vetor3[k]= vetor2[j];
        j++;
        }
    k++;
    }

    while(i<tam1) {
        vetor3[k]= vetor1[i];
        i++;
        k++;
    }
    while(j<tam2) {
        vetor3[k]= vetor2[j];
        j++;
        k++;
    }

    printf("Vetor ja intercalado:\n");
    for(int idx=0; idx<(tam1+tam2); idx++) {
        printf("%d ", vetor3[idx]);
    }
    return 0;
}