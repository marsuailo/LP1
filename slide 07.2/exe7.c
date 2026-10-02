#include <stdio.h>

enum datas {ANIVERSARIO, CALENDARIO};

struct aniversario {
    int dia;
    char mes[100];
    int ano;
};

struct calendario {
    int dia_atual;
    char mes_atual[100];
    int ano_atual;
};

struct eventos {
    enum datas tipo; 
    union {
        struct aniversario niver;
        struct calendario cal;
    } dados;
};

void preenche(struct eventos* p) {
    int opcao;
    printf("Qual evento deseja cadastrar? 1 - Aniversario 2 - Calendario\n");
    scanf("%d", &opcao);

    if (opcao == 1) {
        p->tipo = ANIVERSARIO;

        printf("Digite o dia do seu aniversario: ");
        scanf("%d", &p->dados.niver.dia);

        printf("Digite o mes do seu aniversario: ");
        scanf("%s", p->dados.niver.mes);

        printf("Digite o ano do seu aniversario: ");
        scanf("%d", &p->dados.niver.ano);

        printf("Aniversario: %d de %s de %d\n",
               p->dados.niver.dia, p->dados.niver.mes, p->dados.niver.ano);
    } else {
        p->tipo = CALENDARIO;

        printf("Digite o dia de hoje: ");
        scanf("%d", &p->dados.cal.dia_atual);

        printf("Digite o mes de hoje: ");
        scanf("%s", p->dados.cal.mes_atual);

        printf("Digite o ano de hoje: ");
        scanf("%d", &p->dados.cal.ano_atual);

        printf("Hoje: %d de %s de %d\n",
               p->dados.cal.dia_atual, p->dados.cal.mes_atual, p->dados.cal.ano_atual);
    }
}

void main(void) {
    struct eventos e1;
    preenche(&e1);
}
