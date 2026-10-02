#include <stdio.h>

void compra(int* conta, int valor) {
    *conta = *conta - valor;
}

void main(void) {
    int conta1, conta2;
    int compras[] = { 100, 50, 80, 30, 20 };
    int i=0;

    printf("Escreva o saldo da primeira conta: ");
    scanf("%d", &conta1);

    printf("Escreva o saldo da outra conta: ");
    scanf("%d", &conta2);

    while (i<5){
        if (conta1 >= conta2) {
            compra(&conta1, compras[i]);
        } else {
            compra(&conta2, compras[i]);
        }
        printf("COMPRA %d\n", i+1);
        printf("Saldo da conta 1: %d\n", conta1);
        printf("Saldo da conta 2: %d\n", conta2);
        i++;
}
}
