#include <stdio.h>

void main(void) {
    int vet[5];
    int x = 0;
    int n1;

    for (int i = 0; i < 5; i++) {
        printf("Escreva o numero: ");
        scanf("%d", &vet[i]); 
    }

    printf("vetor:\n");
    while (x < 5) {
        printf("%d \n", *(vet + x));
        x++;
    }

    printf("Escreva qual posicao voce quer remover (1 a 5): ");
    scanf("%d", &n1); 
    n1--; 
   
    if (n1 >= 0 && n1 < 5) {
        for (int j = n1; j < 5; j++) {
            vet[j] = vet[j + 1];
        }
        vet[4] = 0;
    } else {
        printf("Indice invalido!\n");
    }

    printf("Vetor apos remocao:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", vet[i]);
    }

}
