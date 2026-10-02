#include <stdio.h>

struct personagem {
    int identidade;
    int x;
    int y;
    int pontuacao;
};

void posicao(struct personagem* p) {
    printf("qual a posicao x: ");
    scanf("%d", &p->x);
    printf("qual a posicao y: ");
    scanf("%d", &p->y);
}

void ficha(struct personagem p[10]) {
    int i = 0;
    while (i < 10) {
        printf("\nPersonagem %d\n", i+1);
        printf("qual o ID: ");
        scanf("%d", &p[i].identidade);

        printf("qual a pontuacao: ");
        scanf("%d", &p[i].pontuacao);

        posicao(&p[i]);
        i++;
    }
}

void main(void) {
    struct personagem p[10];
    int mapa[10][10] = {0};
    ficha(p);
    
    for (int i = 0; i < 10; i++) {
        mapa[p[i].y][p[i].x] = p[i].identidade;
    }

    printf("\n   ");
    for (int x = 0; x < 10; x++) printf("%d ", x);
    printf("\n");

    for (int y = 0; y < 10; y++) {
        printf("%d  ", y);
        for (int x = 0; x < 10; x++) {
            if (mapa[y][x] == 0) printf("  ");
            else printf("%d ", mapa[y][x]);
        }
        printf("\n");
    }

}
