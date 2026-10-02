#include <stdio.h>
#include <string.h>

enum especie { anfibio, ave, mamifero, reptil};

struct animal {
    char nome[50];
    enum especie tipo;
    union {
        struct {
            int pata;
            float pele;
            int cauda;
        }anfibio;
        struct {
            float bicos;
            float voo;
            float frequencia;
        }ave;
        struct  {
            int dentes;
            float cerebro;
            float vel;
        }mamifero;
        struct {
            int veneno;
            float espessura;
            int ovos;
        }reptil;
    }classe;
};
void main (void){
    struct animal a1= {.nome= "aguia",
        .tipo=ave ,
        .classe.ave= {6.0, 500.0, 5000.0} 
    };
    printf ("%s, %d ", a1.nome, a1.tipo);
    printf("%f, %f, %f\n", 
        a1.classe.ave.bicos, a1.classe.ave.voo, a1.classe.ave.frequencia);
    
     struct animal a2= {.nome= "leao",
        .tipo=mamifero,
        .classe.ave= {30, 800.0, 80.0}
    };
    printf (" %s, %d ", a2.nome, a2.tipo);
    printf("%f, %f, %f\n", 
        a2.classe.mamifero.dentes, a2.classe.mamifero.cerebro, a2.classe.mamifero.vel);

    struct animal a3= {.nome= "cobra",
        .tipo=reptil ,
        .classe.ave= {1, 20.0, 1.5}
    };
    printf ("%s, %d ", a3.nome, a3.tipo);
    printf("%f, %f, %f\n", 
        a3.classe.reptil.veneno, a3.classe.reptil.espessura, a3.classe.reptil.ovos);

    struct animal a4= {.nome= "lagartixa",
        .tipo=anfibio ,
        .classe.ave= {4, 0.5, 1}
    };
    printf ("%s, %d ", a4.nome, a4.tipo);
    printf("%f, %f, %f\n", 
        a4.classe.anfibio.pata, a4.classe.anfibio.pele, a4.classe.anfibio.cauda);

    struct animal a5= {.nome= "golfinho",
        .tipo=mamifero ,
        .classe.ave=  {100, 1600.0, 40.0}
    };
    printf ("%s, %d ", a5.nome, a5.tipo);
    printf("%f, %f, %f\n", 
        a5.classe.mamifero.dentes, a5.classe.mamifero.cerebro, a5.classe.mamifero.vel);
    
        struct animal a6= {.nome = "pardal",
        .tipo=ave ,
        .classe.ave= {4.0, 150.0, 2300.0} 
    };
    printf ("%s, %d ", a6.nome, a6.tipo);
    printf("%f, %f, %f\n", 
         a6.classe.ave.bicos, a6.classe.ave.voo, a6.classe.ave.frequencia);

}