#include <stdio.h>

void main (void){
float num1, divisao;
    printf("Qual o valor do celular? ");
    scanf("%f", &num1);
    divisao = num1 * 3.17;
    if (divisao< 1000) {
        printf("Bom negocio ");
     } else {
        printf("Mau negocio");
    }
}
