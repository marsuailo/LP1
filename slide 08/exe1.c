#include <stdio.h>
#include <string.h>

void main (void) {
    char palavra[26];
    int tam;
    printf("escreva uma palavra: ");
    scanf("%s", palavra);
    tam=strlen(palavra);
    int i=0;

    if (tam>25){
        printf("Invalido, a palavra possui mais de 25 caracteres \n");
    } else{
        FILE* f= fopen("arq-01.txt", "w" );
        for (i<26; i++;){
            fputc(palavra[i] , f);
    }
    fclose(f);
    printf("foi salvo com sucesso\n");
}
}