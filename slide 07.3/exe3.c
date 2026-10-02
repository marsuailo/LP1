#include <stdio.h>

enum Boolean { false, true};

void main (void) {
    enum Boolean ligado = true;
    enum Boolean desligado = false;

    if (ligado) {
        printf("TRUE\n");
    }

    if (desligado) {
        printf("FALSE\n");
    }
}
