#include <stdio.h>

void inverter(int n) {
    if(n == 0 || n == 1) {
        return;
    }

    printf("%d", n%10);
    inverter(n/10);
}

int main() {
    inverter(123);
}