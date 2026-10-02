#include <stdio.h>
struct personagem {
    int identidade;
    int x;
    int y;
    int pontos ;
};
void main (void){
    struct personagem p[10];
    for (int i = 0; i < 10; i++) {
        p[i].identidade = i + 1; 
        printf("O ID: %d\n ", p[i].identidade);
        p[i].x = i + 1; 
        printf("Posicao x: %d\n ",  p[i].x);     
        p[i].y = i + 1;
        printf("Posicao y: %d\n ", p[i].y);
        p[i].pontos=0;
        printf("Pontuacao %d\n", p[i].pontos);
            
    }

    

}