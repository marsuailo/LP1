#include <stdio.h>
void main (void) {
    int temps[50];
    int cont,n, soma=0;
    int media;
    int valor;

   for (n = 0; n < 50; n++)
    {
        printf("escreva a temperatura entre -100 e 100:");
        scanf("%d", &valor);

        if (valor < -100 || valor > 100) {
            printf("Valor invalido! Digite novamente.\n");
            n--;}
        else {
            temps[n]= valor;
        }
        
        soma= soma + (temps[n]);
        
    media= soma/50.0;
    for (int n = 0; n < 50; n++) {
        if ( media < temps[n]) {
            cont++;
            printf("%d", cont);
        }
}
}
}