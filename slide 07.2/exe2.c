#include <stdio.h>
#include <string.h>
union ident{
    char CPF[10];
    char RG[8];
    char nome[256];
};


void main (void){
    printf("Identificacao: ");
    union ident i1;
    strcpy(i1.CPF, "12345678901");

    union ident i2;
    strcpy(i2.RG, "111222333");   

    union ident i3;
    strcpy(i3.nome, "Marcelo Neves");
    

    printf("%s %s %s\n",i1.CPF, i2.RG, i3.nome);
    
}
    



