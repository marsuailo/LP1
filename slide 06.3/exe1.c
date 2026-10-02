#include <stdio.h>

void preenche (int arr[30][30], int l, int c){
    for (int i=0; i<l; i++){
        for (int j=0; j<c; j++){
            printf("Escreva o numero arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]); 
        }
    }
} 

void main (void){
    int arr[30][30];
    int l1, c1;

    printf("Digite o numero de linhas: ");
    scanf("%d", &l1);  

    printf("Digite o numero de colunas: ");
    scanf("%d", &c1);

    preenche(arr, l1, c1);

    printf("\nMatriz:\n");
    for (int i=0; i<l1; i++){
        for (int j=0; j<c1; j++){
            printf("%d ", arr[i][j]);
        }  
    printf("\n");
    }
}
