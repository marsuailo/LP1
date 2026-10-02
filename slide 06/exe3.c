#include <stdio.h>

void preenche(int arr[4][3], int l, int c) {
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < c; j++) {
            printf("Digite o valor para arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
}

float media(int arr[4][3], int l, int c) {
    int soma = 0;
    float media;
    for (int i = 0; i < l; i++) {
        for (int j = 0; j < c; j++) {
            soma += arr[i][j];
        }
    }
    media=(float)soma / (l * c);
    printf("media: %f", media);
}

void main(void) {
    int arr[4][3];

    preenche(arr, 4, 3);
    media(arr, 4, 3);
}
