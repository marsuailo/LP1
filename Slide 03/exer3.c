#include <stdio.h>

void main(void) {
    int temps[50];
    int soma = 0;
    float media;
    int valor, n;
    int maior = 0;

    for (n = 0; n < 50; n++) {
        printf("Escreva a temperatura entre -100 e 100: ");
        scanf("%d", &valor);

        if (valor < -100 || valor > 100) {
            printf("Valor inválido! Digite novamente.\n");
            n--; 
        } else {
            temps[n] = valor;
            soma = soma + temps[n];
        }
    }

    media = soma / 50.0; 

    printf("Media = %.2f", media);
    printf("Valores acima da media:\n");

    for (n = 0; n < 50; n++) {
        if (temps[n] > media) {
            maior++;
        }
    }
    printf("Quantidade de temeperaturas maior que a media: %d", maior);
}
