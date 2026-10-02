#include <stdio.h>
int eh_primo (int n1) {
     int ver;
     int val=0;
    if (n1<=1){
        return ver=0;
    }
        for (int cont=1; cont<n1; cont++) {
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
int todos_os_primos (int max) {
    while (max>0){
    int resultado= eh_primo (max);
    if (resultado==1){

        printf("%d\n ", max);
    }
    max--;
    }    
}
void main (void) {
    int n2;
    printf("escreva um numero: ");
    scanf("%d", &n2);
    printf("esses sao todos os primos entre 1 e %d\n", n2);
    printf( "%d", todos_os_primos(n2));
}
