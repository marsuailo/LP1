//exercicio 4
#include <stdio.h>

enum Moeda { Reais, Dolares, Euros };

struct preco {
    float valor;
    enum Moeda moeda;   
};

void exibe(struct preco p) {
    printf("%f ", p.valor);
    if (p.moeda == Reais)   printf("Reais \n");
    if (p.moeda == Dolares) printf("Dolares \n");
    if (p.moeda == Euros)   printf("Euros \n");
}

void altera(struct preco p) {
    float emReais;
    int ver;

    if (p.moeda == Reais)   emReais = p.valor;
    if (p.moeda == Dolares) emReais = p.valor * 5.0;
    if (p.moeda == Euros)   emReais = p.valor * 6.0;

    printf("escolha a moeda para alterar: 0-Reais , 1-Dolares, 2-Euros: ");
    scanf("%d", &ver);

    if (ver == Reais)   { p.valor = emReais;        p.moeda = Reais; }
    if (ver == Dolares) { p.valor = emReais / 5.0;  p.moeda = Dolares; }
    if (ver == Euros)   { p.valor = emReais / 6.0;  p.moeda = Euros; }

    exibe(p);
}

int main(void) {
    struct preco p1;
    
    printf("Digite o valor: ");
    scanf("%f", &p1.valor);
    printf("Digite a moeda (0=Reais, 1=Dolares, 2=Euros): ");
    scanf("%d", (int*)&p1.moeda);

    altera(p1);
    return 0;
}

//exercicio 5
#include <stdio.h>
#include <string.h>

enum especie { anfibio, ave, mamifero, reptil};

struct animal {
    char nome[50];
    enum especie tipo;
    union {
        struct {
            int pata;
            float pele;
            int cauda;
        }anfibio;
        struct {
            float bicos;
            float voo;
            float frequencia;
        }ave;
        struct  {
            int dentes;
            float cerebro;
            float vel;
        }mamifero;
        struct {
            int veneno;
            float espessura;
            int ovos;
        }reptil;
    }classe;
};
void main (void){
    struct animal a1= {.nome= "aguia",
        .tipo=ave ,
        .classe.ave= {6.0, 500.0, 5000.0} 
    };
    printf ("%s, %d ", a1.nome, a1.tipo);
    printf("%f, %f, %f\n", 
        a1.classe.ave.bicos, a1.classe.ave.voo, a1.classe.ave.frequencia);
    
     struct animal a2= {.nome= "leao",
        .tipo=mamifero,
        .classe.ave= {30, 800.0, 80.0}
    };
    printf (" %s, %d ", a2.nome, a2.tipo);
    printf("%f, %f, %f\n", 
        a2.classe.mamifero.dentes, a2.classe.mamifero.cerebro, a2.classe.mamifero.vel);

    struct animal a3= {.nome= "cobra",
        .tipo=reptil ,
        .classe.ave= {1, 20.0, 1.5}
    };
    printf ("%s, %d ", a3.nome, a3.tipo);
    printf("%f, %f, %f\n", 
        a3.classe.reptil.veneno, a3.classe.reptil.espessura, a3.classe.reptil.ovos);

    struct animal a4= {.nome= "lagartixa",
        .tipo=anfibio ,
        .classe.ave= {4, 0.5, 1}
    };
    printf ("%s, %d ", a4.nome, a4.tipo);
    printf("%f, %f, %f\n", 
        a4.classe.anfibio.pata, a4.classe.anfibio.pele, a4.classe.anfibio.cauda);

    struct animal a5= {.nome= "golfinho",
        .tipo=mamifero ,
        .classe.ave=  {100, 1600.0, 40.0}
    };
    printf ("%s, %d ", a5.nome, a5.tipo);
    printf("%f, %f, %f\n", 
        a5.classe.mamifero.dentes, a5.classe.mamifero.cerebro, a5.classe.mamifero.vel);
    
        struct animal a6= {.nome = "pardal",
        .tipo=ave ,
        .classe.ave= {4.0, 150.0, 2300.0} 
    };
    printf ("%s, %d ", a6.nome, a6.tipo);
    printf("%f, %f, %f\n", 
         a6.classe.ave.bicos, a6.classe.ave.voo, a6.classe.ave.frequencia);

}
// exercicio 7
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