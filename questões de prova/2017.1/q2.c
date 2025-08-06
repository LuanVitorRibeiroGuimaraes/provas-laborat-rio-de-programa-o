#include <stdio.h>

void test(int n) {
    if(n > -1) {
        printf("Valor de n: %d\n", n);
        test(n-1);
    }
}

int main() {
    test(4);
}