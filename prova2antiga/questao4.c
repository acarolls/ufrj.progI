#include<stdio.h>
#include<math.h>
double log1maisX(double x, int n);
double SerieLogaritmo(float x, int n);
int main() {
    printf("A  minha serie logaritmo eh: %f", SerieLogaritmo(1,5));

    return 0;
}

double SerieLogaritmo(float x, int n) {

    if(n==1) {
        return x;
    }
    else if((n%2==0)) {
        return SerieLogaritmo(x, n-1)-(pow(x,n)/n);
    }
    else {
        return SerieLogaritmo(x, n-1)+(pow(x,n)/n);
    }


}
