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
    scanf("%63s", p->nome); // sem & e limitado a 63 caracteres

    printf("Escreva o peso da pessoa: ");
    scanf("%d", &p->peso);
}

int main(void) {
    struct Pessoa pessoas[10];
    FILE *f;

    // Preencher o vetor
    for (int i = 0; i < 10; i++) {
        printf("\nPessoa %d\n", i + 1);
        preencher(&pessoas[i]);
    }

    // Gravar o vetor inteiro no arquivo
    f = fopen("arq-07.bin", "wb");
    if (f == NULL) {
        printf("Erro ao abrir o arquivo para escrita!\n");
        return 1;
    }
    fwrite(pessoas, sizeof(struct Pessoa), 10, f); // grava todo o vetor
    fclose(f);
    printf("\nPessoas gravadas com sucesso no arquivo.\n");

    // Ler o vetor de volta do arquivo
    f = fopen("arq-07.bin", "rb");
    if (f == NULL) {
        printf("Erro ao abrir o arquivo para leitura!\n");
        return 1;
    }
    fread(pessoas, sizeof(struct Pessoa), 10, f); // lê todo o vetor
    fclose(f);

    // Exibir os dados
    printf("\n--- Pessoas lidas do arquivo ---\n");
    for (int i = 0; i < 10; i++) {
        printf("Pessoa %d:\n", i + 1);
        printf("Nome:  %s\n", pessoas[i].nome);
        printf("Idade: %d anos\n", pessoas[i].idade);
        printf("Peso:  %d kg\n", pessoas[i].peso);
        printf("---------------------------\n");
    }

    return 0;
}
