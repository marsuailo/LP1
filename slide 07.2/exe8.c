#include <stdio.h>
#include <string.h>

enum especie { ANFIBIO, AVE, MAMIFERO, REPTIL };

struct animal {
    char especie_nome[50]; 
    char cor[30];          
    enum especie tipo;     
    union {
        struct {
            int pata;
            float pele;
            int cauda;
        } anfibio;
        struct {
            float bicos;
            float voo;
            float frequencia;
        } ave;
        struct {
            int dentes;
            float cerebro;
            float vel;
        } mamifero;
        struct {
            int veneno;
            float espessura;
            int ovos;
        } reptil;
    } classe;
};

void main(void) {
    struct animal a1 = { "Aguia", "Marrom", AVE, .classe.ave = {6.0, 500.0, 5000.0} };
    printf("Especie: %s | Cor: %s\n", a1.especie_nome, a1.cor);
    printf("Ave -> Bico: %f | Voo: %f | Freq: %f\n",
           a1.classe.ave.bicos, a1.classe.ave.voo, a1.classe.ave.frequencia);

    struct animal a2 = { "Leao", "Amarelo", MAMIFERO, .classe.mamifero = {30, 800.0, 80.0} };
    printf("Especie: %s | Cor: %s\n", a2.especie_nome, a2.cor);
    printf("Mamifero -> Dentes: %d | Cerebro: %f | Vel: %f\n",
           a2.classe.mamifero.dentes, a2.classe.mamifero.cerebro, a2.classe.mamifero.vel);

    struct animal a3 = { "Cobra", "Vermelha", REPTIL, .classe.reptil = {1, 20.0, 10} };
    printf("Especie: %s | Cor: %s\n", a3.especie_nome, a3.cor);
    printf("Reptil -> Venenoso: %s | Espessura ovos: %f | Quantidade ovos: %d\n",
           a3.classe.reptil.veneno ? "Sim" : "Não",
           a3.classe.reptil.espessura, a3.classe.reptil.ovos);

    struct animal a4 = { "Sapo", "Verde", ANFIBIO, .classe.anfibio = {4, 0.5, 1} };
    printf("Especie: %s | Cor: %s\n", a4.especie_nome, a4.cor);
    printf("Anfibio -> Patas: %d | Espessura pele: %f | Cauda: %s\n",
           a4.classe.anfibio.pata, a4.classe.anfibio.pele,
           a4.classe.anfibio.cauda ? "Sim" : "Não");

    struct animal a5 = { "Golfinho", "Cinza", MAMIFERO, .classe.mamifero = {100, 1600.0, 40.0} };
    printf("Especie: %s | Cor: %s\n", a5.especie_nome, a5.cor);
    printf("Mamifero -> Dentes: %d | Cerebro: %f | Vel: %f\n",
           a5.classe.mamifero.dentes, a5.classe.mamifero.cerebro, a5.classe.mamifero.vel);

    struct animal a6 = { "Pardal", "Cinza e Branco", AVE, .classe.ave = {4.0, 150.0, 2300.0} };
    printf("Especie: %s | Cor: %s\n", a6.especie_nome, a6.cor);
    printf("Ave -> Bico: %f | Voo: %f | Freq: %f\n\n",
           a6.classe.ave.bicos, a6.classe.ave.voo, a6.classe.ave.frequencia);

}
