#include <stdio.h>

void main(void) {
    int n1, n2, cont;

    printf("Digite o primeiro numero: ");
    scanf("%d", &n1);

    printf("Digite outro numero: ");
    scanf("%d", &n2);

    if (n1 <= n2) {
        cont = n1;
        while(cont < n2) {
            printf("%d ", cont);
            cont=cont+1;
        }
    } else {
        cont = n2;
        while(cont < n1) {
            printf("%d ", cont);
            cont=cont+1;
        }
    }

}