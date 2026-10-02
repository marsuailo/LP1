#include <stdio.h>
 void main (void) {
     int num1;
      int soma=0;
       printf("escreva um numero: ");
        scanf("%d", &num1);
         while (num1>0)  {
            soma= soma+ num1;
            num1= num1 - 1;
         }
          printf("a soma dos numeros anteriores: %d\n ", soma);
 }