#include <stdio.h>
#include <string.h>

void imprimeInvertido(char *str) {
    if(*str == '\0') return;

    imprimeInvertido(str + 1);
    putchar(*str);
}

int main() {
    imprimeInvertido("bola");
}