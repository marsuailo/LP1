#include <stdio.h>
struct ponto{
    int x;
    int y;
};
void preenche (struct ponto* p1){
    printf("escreva o eixo X do ponto:\n");
    scanf("%d", &p1->x);
    printf("escreva o eixo Y do ponto:\n");
    scanf("%d", &p1->y);
}
void preenchevetor (struct ponto p1[10]){
    for (int i=0; i<10; i++){
        printf("Vetor %d\n", i+1);
        preenche(&p1[i]);
    }

}
void distante (struct ponto p1[10]){
    int dist=-1;
    int valx, valy;
    for (int i=0; i<10; i++){
        int z=  p1[i].x*p1[i].x + p1[i].y*p1[i].x;
        if (z> dist){
            dist=z;
            valx=p1[i].x;
            valy=p1[i].y;
        }
    }
    printf("ponto mais distante: (%d,%d)",valx,valy );
}

void main (void){
    struct ponto p1[10];
    preenchevetor(p1);
    distante(p1);


}