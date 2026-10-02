#include <stdio.h>
struct esporte {
    char nome[100];
    char cabelo[100];
    int altura;
    int peso;

};
void propriedades (struct esporte n1){
    printf("------------------------------------------------\n------------------------------------------------\n");
    printf("Nome: %s\n", n1.nome);
    printf("Cabelo: %s\n", n1.cabelo);
    printf("Altura: %d\n", n1.altura);
    printf("Peso: %d\n", n1.peso);
}
void main (void){
    struct esporte at1 = {"Cristiano Ronaldo", "Preto", 1.87, 83.0};
    struct esporte at2 = {"Lionel messi", "Castanho", 1.70, 72.0};
    struct esporte at3 = {"Neymar Jr.", "Castanho Claro", 1.75, 68.0};
    propriedades(at1);
    propriedades(at2);
    propriedades(at3);
}