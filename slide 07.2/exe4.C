#include <stdio.h>

struct preco {
    float valor;
    int moeda;   
};

void exibe(struct preco p) {
    printf("%f ", p.valor);
    if (p.moeda == 0) printf("Reais \n");
    if (p.moeda == 1) printf("Dolares \n");
    if (p.moeda == 2) printf("Euros \n");

};

void altera (struct preco p) {
    float emReais;
    int ver;

    if (p.moeda == 0) emReais = p.valor;
    if (p.moeda == 1) emReais = p.valor * 5.0;
    if (p.moeda == 2) emReais = p.valor * 6.0;

    printf("escolha a moeda para alterar: 0-Reais , 1- Dolares, 2- Euros ");
    scanf("%d", &ver);
    if (ver == 0) { p.valor = emReais; p.moeda = 0; }
    if (ver == 1) { p.valor = emReais / 5.0; p.moeda = 1; }
    if (ver == 2) { p.valor = emReais / 6.0; p.moeda = 2; }

    exibe(p);


}

int main (void) {
    struct preco p1;
    
    printf("escolha a valor:");
    scanf("%f", &p1.valor);
    printf("escolha a moeda: 0-Reais , 1- Dolares, 2- Euros ");
    scanf("%d", &p1.moeda);
    altera(p1);
    return 0;

}
