#include <stdio.h>
#include <stdlib.h>

int transfere() {
    FILE *arq_txt, *arq_bin;

    int number;

    arq_txt = fopen("prova.txt", "r");
    if(!arq_txt) {
        printf("Erro ao abrir arquivo prova.txt!\n");
        fclose(arq_txt);
        return 0;
    }

    arq_bin = fopen("provaCopy.ads", "wb");
    if(!arq_bin) {
        printf("Erro ao abrir arquivo provaCopy.ads!\n");
        fclose(arq_bin);
        return 0;
    }

    while(fscanf(arq_txt, "%d", &number) == 1) {
        fwrite(arq_txt, sizeof(int), 1, arq_bin);
    }

    fclose(arq_txt);
    fclose(arq_bin);

    return 1;
}

int main() {
    transfere();

    return 0;
}