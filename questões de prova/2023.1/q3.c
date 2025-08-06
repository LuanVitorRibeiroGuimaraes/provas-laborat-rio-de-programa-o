#include <stdio.h>

void read(FILE *arquivo) {
    int number;
    
    if(arquivo == NULL) {
        return;
    }

    if(fscanf(arquivo, "%d", &number) == 1) {
        read(arquivo);
    }
}