#include <stdio.h>
void troca (int* p1, int* p2){
    int aux;
    aux= *p1;
    *p1= *p2;
    *p2= aux;

}

void main (void){
    int x=10;
    int y=20;
    troca(&x, &y);              
    printf("%d %d\n", x, y);   
}
