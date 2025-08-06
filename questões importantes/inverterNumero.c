#include <stdio.h>

int invertNumber(int n) {
    if (n == 1 || n == 0) {
        return n;
    }

    int number = n;
    int calcSize = 0;
    int sizeNumber = 1;
    int pot = 1;

    //calculando o tamanho do numero
    while(number != 0) {
        number/= 10;

        sizeNumber++;
    }

    //calculando a potencia para inverter o numero
    for (int i = 1; i < sizeNumber-1; i++) {
        pot *= 10;
    }

    int invertedNumber = 0;
    int divisionBase = 1;

    //fazendo a inversão do número
    for (int i = 0; i < sizeNumber; i++) {
        invertedNumber += ((n / divisionBase) % 10) * pot;
        divisionBase *= 10;
        pot /= 10;
    }

    // retornando o número invertido
    return invertedNumber;   
}

int main() {
    printf("%d", invertNumber(321));
}