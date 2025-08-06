#include <stdio.h>

void inverter(int *arr, int inicio, int fim) {
    if(arr == NULL) {
        return;
    }

    if(inicio >= fim) {
        int troca = arr[inicio];
        arr[inicio] = arr[fim];
        arr[fim] = troca;
    }

    inverter(arr, inicio+1, fim+1);

}