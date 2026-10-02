//exercicio 1
#include <stdio.h>
#include <string.h>

void main(void) {
    char palavra[26];
    int tam;

    printf("Escreva uma palavra: ");
    scanf("%s", palavra);
    tam = strlen(palavra);

    if (tam > 25) {
        printf("Invalido, a palavra possui mais de 25 caracteres\n");
    } else {
        FILE *f = fopen("arq-01.txt", "wb");
        if (f == NULL) {
            printf("Erro ao abrir o arquivo.\n");
        }

        for (int i = 0; i < tam; i++) {
            fputc(palavra[i], f);
        }

        fclose(f);
        printf("Foi salvo com sucesso\n");
    }
}

//exercicio 2
#include <stdio.h>
#include <string.h>

void main(void) {
    char palavra[26];
    FILE* f = fopen("arq-01.txt", "rb");
    char c;
    int i = 0;

    if (f == NULL) {
        printf("Erro: o arquivo não existe ou esta vazio!\n");
    } else {
        printf("Conteudo do arquivo:\n");

        while ((c = fgetc(f)) != EOF && i < 25) {
            palavra[i] = c;
            i++;
        }
        palavra[i] = '\0'; 
        fclose(f);
        printf("%s\n", palavra);
    }
}

//exercicio 4

#include <stdio.h>
#include <string.h>

void main(void){
    char banco[10][26];
    FILE *f = fopen("arq-02.txt", "wb");
    char palavra[26];
    
    if (f == NULL) {
        printf("Erro ao abrir o arquivo.\n");
    } else {
        for (int i = 0; i < 10; i++) {
            printf("Digite a palavra (25 max): ");
            scanf("%s", palavra);

            if (strlen(palavra) > 25) {
                printf("Invalido, a palavra possui mais de 25 caracteres\n");
                i--;
            } else {
                strcpy(banco[i], palavra);
                for (int j = 0; banco[i][j] != '\0'; j++) {
                    fputc(banco[i][j], f);
                }
                fputc('\n', f);
            }
        }
        fclose(f);
        printf("Palavras armazenadas com sucesso\n");
    }
}

//exercicio 5

#include <stdio.h>
#include <string.h>

void escreva_string(FILE* f, char* str) { 
    for (int i = 0; str[i] != '\0'; i++) {
        fputc(str[i], f);
    }
}

void main(void) {
    char palavra[26];
    int tam;

    printf("Escreva uma palavra: ");
    scanf("%s", palavra);
    tam = strlen(palavra);
    
    if (tam > 25) {
        printf("Invalido, a palavra possui mais de 25 caracteres\n");
    } else {
        FILE* f = fopen("arq-01.txt", "wb");
        if (f == NULL) {
            printf("Erro ao abrir o arquivo.\n");
        }
        escreva_string(f, palavra);
        fclose(f);
        printf("Foi salvo com sucesso\n");
    }
}

//Para esses exercícios, o comportamento prático é o mesmo.