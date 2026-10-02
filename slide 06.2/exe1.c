#include <stdio.h>

int tamanho (char* str){
    int i=0;
    while (str[i] != '\0') {
        i++;
    }

    return i;   
}

void main (void){
    char* letra[100];
    printf("Insira uma palavra:\n");

    scanf("%s", letra);
    int tam= tamanho(letra);
    printf("quantidades de caracteres da string: %d", tam);
}
