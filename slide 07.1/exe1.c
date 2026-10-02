#include <stdio.h>

struct Personagem {
    int forca;
    int energia;
    int experiencia;
};
void main (void){
    struct Personagem p1;
    p1.forca=10;
    p1.energia=50;
    p1.experiencia=30;
    
    struct Personagem p2; 
    p2.forca=18;
    p2.energia=20;
    p2.experiencia=25;

    printf("personagem 1:\n -forca %d\n -energia %d\n -experiencia %d\n", p1.forca, p1.energia, p1.experiencia);
    printf("personagem 2:\n -forca %d\n -energia %d\n -experiencia %d\n", p2.forca, p2.energia, p2.experiencia);

}