#include <stdio.h>

int main () {
    int num1,num2;
    printf("escolha um numero: ");
    scanf("%d", &num1);
    printf("escolha outro numero: ");
    scanf("%d", &num2);

    if (num2< num1 ){
        printf("O maior numero que voce escolheu foi %d\n", num1);

     } else if( num1< num2) {
        printf("O maior numero que voce escolheu foi %d\n", num2);
    } else {
        printf("Os dois valores sao iguais: %d\n", num1);
    }
    return 0;

    
}
