#include <stdio.h>

float media (int arr[30][30], int l, int c){
    int soma=0;
    float media;
    for (int i=0; i<l; i++){
        for (int j = 0; j< c; j++){
            soma= soma + arr[i][j];
        }
    }
    media= (float) soma/(l*c);
    return media;
}