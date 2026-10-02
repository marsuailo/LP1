#include <stdio.h>

enum Dia { Dom=1, Seg, Ter, Qua, Qui, Sex, Sab };

char* nome(enum Dia d) {
    if (d == Dom) return "Domingo";
    if (d == Seg) return "Segunda";
    if (d == Ter) return "Terca";
    if (d == Qua) return "Quarta";
    if (d == Qui) return "Quinta";
    if (d == Sex) return "Sexta";
    if (d == Sab) return "Sabado";
    return "Dia invalido";
}

void main(void) {
    printf("%s\n", nome(Ter)); 
    printf("%s\n", nome(Sex)); 
    printf("%s\n", nome(Dom));  
}
