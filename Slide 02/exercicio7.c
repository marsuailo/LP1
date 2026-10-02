#include <stdio.h>
#include <string.h>

void main (void) {
    int vitoria,empate, derrota, pontos, time;
    int maiorpontos=-1;
    int menorpontos=10000;
    int idmaior=0;
    int idmenor=0 ;
    int cont=0;

    while (cont<20) {
          printf("Digite o identificador do time %d: ", cont + 1);
          scanf(" %d", &time );

         printf("quantas vitorias ele tem: ");
         scanf("%d", &vitoria );

         printf("quantas derrotas ele tem: ");
         scanf("%d", &derrota );

         printf("quantos empates ele tem: ");
         scanf("%d", &empate );

         pontos= vitoria*3 + empate;

         if (pontos > maiorpontos) {
            maiorpontos = pontos;
            idmaior = time;
         }
         if(pontos < menorpontos) {
            menorpontos = pontos;
            idmenor = time;
        }
         cont= cont+1;
        }
        printf("Time com mais pontos: Time %d (%d pontos)\n", idmaior, maiorpontos);
        printf("Time com menos pontos: Time %d (%d pontos)\n", idmenor, menorpontos);
}