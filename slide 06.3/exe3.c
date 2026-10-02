#include <stdio.h>

float determinante (int arr[30][30], int lc){
    float det=0;
    switch (lc)
    {
    case 1:
        det= arr[0][0];
        break;
    case 2:
        det=arr[0][0]*arr[1][1]- arr[0][1]*arr[1][0];
        break;

    case 3:
        det= arr[0][0]*(arr[1][1]*arr[2][2] - arr[1][2]*arr[2][1])- arr[0][1]*(arr[1][0]*arr[2][2] - arr[1][2]*arr[2][0]) + arr[0][2]*(arr[1][0]*arr[2][1] - arr[1][1]*arr[2][0]);
        break;
    default:
        printf("Matriz invalida\n");
        det=0;
        break;
    }
    return det;
}

void preenche (int arr[30][30], int lc){
    for (int i=0; i<lc; i++){
        for (int j=0; j<lc; j++){
            printf("Escreva o numero arr[%d][%d]: ", i, j);
            scanf("%d", arr[i][j]); 
        }
    }
} 

void main (void){
    int tam;
    int arr[30][30];
    float det;

    printf("Escreva tamanho da matriz quadrada (1x1, 2x2, 3x3): ");
    scanf("%d", &tam);

    preenche(arr, tam);
    det = determinante(arr, tam);
    printf("Determinante: %f\n", det);
}
