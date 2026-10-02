#include <stdio.h>
void compra (int* conta, int valor) {
    *conta= *conta - valor;
}
void main (void){
    int conta1, conta2;
    
    printf("Escreva o saldo da primeira conta: ");
    scanf("%d", &conta1);
    printf("Escreva o saldo da outra conta: ");
    scanf("%d", &conta2);

    if (conta1>conta2){
        compra(&conta1 , 500);
    } else{
        compra (&conta2, 500);
    }
    printf("Saldo final da conta 1: %d\n", conta1);
    printf("Saldo final da conta 2: %d\n", conta2);

}