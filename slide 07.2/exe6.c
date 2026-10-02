#include <stdio.h>

union ponto {
    struct {
        int x;
        int y;
        int z;
    };
    int vet[3];
};

void main(void) {
    union ponto pt;
    pt.vet[0] = 1;
    pt.vet[1] = 4;
    pt.vet[2] = 7;

    printf("(%d, %d, %d)\n", pt.x, pt.y, pt.z);

    pt.x = 5;
    pt.y = 5;
    pt.z = 25;

    printf("(%d, %d, %d)", pt.vet[0], pt.vet[1], pt.vet[2]);

}

