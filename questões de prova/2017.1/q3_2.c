#include <stdio.h> 
#include <stdlib.h>

int transfere() {
    FILE *arq_txt, *arq2_txt;

    int number;

    arq_txt = fopen("prova.txt", "r");
    if(!arq_txt) {
        printf("Nao foi possivel abrir o arquivo prova.txt!\n");
        fclose(arq_txt);
        return 0;
    } 

    arq2_txt = fopen("provaCopy.txt", "w");
    if(!arq2_txt) {
        printf("Nao foi possivel abrir o arquivo prova.txt!\n");
        fclose(arq2_txt);
        return 0;
    }

    while(fscanf(arq_txt, "%d", &number) == 1) {
        fprintf(arq2_txt, "%d\n", number);
    }

    fclose(arq_txt);
    fclose(arq2_txt);
}

int main() {
    transfere();

    return 0;
}