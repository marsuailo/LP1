//exercicio 01
#include <stdio.h>
#include <string.h>

void escreva_string (FILE* f, char* str) { 
    for(int i=0; str[i] != '\0'; i++){
        fputc(str[i],f);
    }
}
void main (void) {
    char palavra[26];
    int tam;
    printf("escreva uma palavra: ");
    scanf("%s", palavra);
    tam=strlen(palavra);
    
    if (tam>25){
        printf("Invalido, a palavra possui mais de 25 caracteres \n");
    } else{
        FILE* f= fopen("arq-01.txt", "w" );
        escreva_string(f ,palavra);
    fclose(f);
    printf("foi salvo com sucesso\n");
}
}

//exercicio 02
#include <stdio.h>
#include <string.h>

void escreva_string (FILE* f, char* str) { 
    for(int i=0; str[i] != '\0'; i++){
        fputc(str[i],f);
    }
}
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

            escreva_string(f, banco[i]);
            fputc('\n', f);
            }
        }
    }
    fclose(f);
    printf("Palavras armazenadas com sucesso \n");
}