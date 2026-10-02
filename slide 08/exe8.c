#include <stdio.h>
#include <string.h>

struct Pessoa {
    int  idade;
    char nome[64];
    int  peso;
};

void preencher(struct Pessoa *p) {
    printf("Escreva a idade da pessoa: ");
    scanf("%d", &p->idade);

    printf("Escreva o nome da pessoa: ");
    scanf("%s", p->nome); 

    printf("Escreva o peso da pessoa: ");
    scanf("%d", &p->peso);
}

void main(void) {
    struct Pessoa pessoas[10];
    FILE *f= fopen("arq-07.bin", "wb");

    for (int i = 0; i < 10; i++) {
        printf("Pessoa %d\n", i + 1);
        preencher(&pessoas[i]);
        
    }

    if (f == NULL) {
        printf("Erro ao abrir o arquivo para escrita!\n");
        
    }
     for (int i = 0; i < 10; i++) {
        int nome_tam = strlen(pessoas[i].nome);
        fwrite(&pessoas[i].idade, sizeof(int), 1, f);
        fwrite(&pessoas[i].peso, sizeof(int), 1, f);
        fwrite(&nome_tam, sizeof(int), 1, f);        
        fwrite(pessoas[i].nome, sizeof(char), nome_tam, f); 
    }

    fclose(f);
    printf("Pessoas gravadas com sucesso no arquivo.\n");

    f = fopen("arq-07.bin", "rb");
    if (f == NULL) {
        printf("Erro ao abrir o arquivo para leitura!\n");
    }
    for (int i = 0; i < 10; i++) {
        int nome_tam = strlen(pessoas[i].nome);
        fread(&pessoas[i].idade, sizeof(int), 1, f);
        fread(&pessoas[i].peso, sizeof(int), 1, f);
        fread(&nome_tam, sizeof(int), 1, f);
        fread(pessoas[i].nome, sizeof(char), nome_tam, f);
        pessoas[i].nome[nome_tam] = '\0';
    }

    fread(pessoas, sizeof(struct Pessoa), 10, f);
    fclose(f);

    printf("\n--- Pessoas lidas do arquivo ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Pessoa %d:\n", i + 1);
        printf("Nome:  %s\n", pessoas[i].nome);
        printf("Idade: %d anos\n", pessoas[i].idade);
        printf("Peso:  %d kg\n", pessoas[i].peso);
        printf("---------------------------\n");
    }
}
