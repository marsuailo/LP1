#include <stdio.h>
struct aniversario {
    int dia;
    char mes[100];
    int ano;
};
void preenche (struct aniversario* p) {
    
    printf("Digite o dia do seu aniverasario: ");
    scanf("%d", &p->dia);

    printf("Digite o mes do seu aniverasario: ");
    scanf("%s", &p->mes);

    printf("Digite o ano do seu aniverasario: ");
    scanf("%d", &p->ano);
}
void main (void){
    struct aniversario niver;
    preenche(&niver);
    printf("dia do seu aniversario:\n %d | %s | %d\n"
        , niver.dia, niver.mes, niver.ano);
}