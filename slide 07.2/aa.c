#include <stdio.h>
#include <string.h>

// Discriminador
enum Tipo { CPF, RG, NOME };

// União
union Documento {
    int cpf;
    int rg;
    char nome[100];
};

// União discriminada = união + discriminador
struct Pessoa {
    enum Tipo tipo;
    union Documento doc;
};

int main() {
    struct Pessoa p1, p2, p3;

    // Pessoa com CPF
    p1.tipo = CPF;
    p1.doc.cpf = 123456789;

    // Pessoa com RG
    p2.tipo = RG;
    p2.doc.rg = 987654321;

    // Pessoa com Nome
    p3.tipo = NOME;
    strcpy(p3.doc.nome, "Marcelo");

    // Agora só uso o campo certo!
    if (p1.tipo == CPF) printf("CPF: %d\n", p1.doc.cpf);
    if (p2.tipo == RG)  printf("RG: %d\n", p2.doc.rg);
    if (p3.tipo == NOME) printf("Nome: %s\n", p3.doc.nome);

    return 0;
}

