#include <stdio.h>
int eh_primo (int n1) {
     int ver;
     int cont=0;
     int val=0;
    if (n1<=1){
        return ver=0;
    }
        for (int cont=1; cont<n1; cont++){
            if ( n1% cont==0){
                val++;
        }
    }

    if ( val == 1 ){
        return ver=1;

    } else {
        return ver=0;;
      }
}
void main (void) {
    int n;
    printf("escreva um numero: ");
    scanf("%d", &n);
    printf("%d", eh_primo(n));

}