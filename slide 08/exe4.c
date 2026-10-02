#include <stdio.h>
#include <string.h>

void main (void){
    char banco [10][26];
    FILE *f= fopen("arq-02.txt", "w" );
    char palavra[26];
    
    if (f == NULL) {
        printf("Erro ao abrir o arquivo.\n");
    
    }else{
        for (int i=0; i<10; i++){
        printf("Digite a palavra (25 max) :  ");
        scanf("%s", palavra);

        if (strlen(palavra)>25){
            printf("Invalido, a palavra possui mais de 25 caracteres \n");
            i--;

        } else {
            strcpy(banco[i],palavra);

            for (int j=0; banco[i][j]!= '\0'; j++) {
                fputc(banco[i][j], f);
            }
            fputc('\n', f);
            }
        }
    }
    fclose(f);
    printf("Palavras armazenadas com sucesso \n");
}