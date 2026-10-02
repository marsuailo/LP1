#include <stdio.h>  

void preenche (int* xs, int n){
    int i=0;

    while (i<n){
        printf("escreva o numero: ");
        scanf("%d", xs + i);
        i++;
    }
}
void media (int* xs, int n){
    int i=0;
    int soma=0 ;
    int r1;
    while (i<n){
        soma= *(xs + i)+ soma;
        i++;

    }
    r1 = soma/i;
    printf("media: %d\n", r1);
}


void main (void){
    int n2;
    int vec[100];
    printf("escreva a quantidade de numeros: ");
    scanf("%d", &n2);
    preenche(vec, n2);
    media(vec, n2);

}