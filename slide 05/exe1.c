#include <stdio.h>
void main (void){
    int n1, n2;
    int *p;
    printf("escreva um numero: ");
    scanf("%d", &n1);
    printf("escreva outro numero: ");
    scanf("%d", &n2);
    printf("Valores iniciais: a = %d, b = %d\n", n1, n2);

    if (n1>=n2){
        p=&n1;
        
    } else {
        p=&n2;
        
    }
    *p= *p- 50;
    printf("%d, %d\n", n1, n2);

}
