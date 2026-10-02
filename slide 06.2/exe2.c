#include <stdio.h>

int tamanho (char* str){
    int i=0;
    while (str[i] != '\0') {
        i++;
    }

    return i;   
}

void concatena (char* d, char* o1, char* o2){
    int tam1 = tamanho(o1);
    int tam2 = tamanho(o2);
    int i=0;

    while (i<tam1){
        d[i]= o1[i];
        i++;
    }
    int j=0;
    while (j<tam2){
        d[i+j]= o2[j];
        j++;
    }
    d[tam1 + tam2] = '\0';
}
void main (void){
    char d[100];
    char o1[]= "Oi, mundo\n"; 
    char o2[]= "testando\n";
    concatena(d, o1, o2);
    printf("string de destino: %s", d);
}