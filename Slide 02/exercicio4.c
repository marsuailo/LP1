#include <stdio.h>

void main (void) {
    float velM,velK;
    printf("Qual e a velocidade atual do carro em mph: ");
    scanf("%f", &velM);
    velK= velM * 1.6;

    if(velK< 80) {
         printf("ACELERE");
     } else if (velK>100){ 
        printf("DESACELERE");

     }  else{
         printf("MANTENHA");
          }     
}
