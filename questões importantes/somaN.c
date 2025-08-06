//soma N primeiros números
#include <stdio.h>

int soma(int N) {
    if(N == 1 || N == 0) {
        return N;
    }

    return N + soma(N-1);
}

int main() {
    printf("%d", soma(4));
}