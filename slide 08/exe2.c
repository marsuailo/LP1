#include <stdio.h>
#include <string.h>

void main (void) {
    char palavra[26];
    FILE* f = fopen("arq-01.txt", "r" );
    char c;
    int i=0;
    if (f==NULL) {
        printf("Erro o arquivo esta vazio!\n");

    }else {
        printf("Conteudo do arquivo\n");
        
        while ((c=fgetc(f)) != EOF && i<26){
            palavra[i]=c;
            i++;
        }
        fclose(f);
        printf("%s\n", palavra);
    }
}
    
    


