
#include <stdio.h>
struct Personagem {
    int forca;
    int energia;
    int experiencia;
};
struct Personagem preencheA (void) {
    struct Personagem p;
    
    printf("escolha a forca do personagem: ");
    scanf("%d", &p.forca);

    printf("escolha a energia do personagem: ");
    scanf("%d", &p.energia);

    printf("escolha a experiencia do personagem: ");
    scanf("%d", &p.experiencia);
    return p;
}

void main (void) {
    printf("PERSONAGEM 1\n");
    struct Personagem p1 = preencheA();
    printf("PERSONAGEM 2\n");
    struct Personagem p2 = preencheA();
    printf("(%d,%d,%d) vs (%d,%d,%d)\n",
           p1.forca, p1.energia, p1.experiencia,
           p2.forca, p2.energia, p2.experiencia);
}
