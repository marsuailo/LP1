#include <stdio.h>

 int main (void) {
     int num1;
     int num2=0;
     int soma=0;
      printf("escreva um numero: ");
      scanf("%d", &num1);

       while (num1>0) {
        num2=num1*num1;
        soma=num2 + soma;
        num1=num1-1;
    }
    printf("somou: %d\n", soma);
    return 0;
}
      