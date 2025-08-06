#include <stdio.h>

void B(int *x);
void C(int *x);


void A(int *x) {
    if(*x > 0) {
        *x -= 1;
        B(x);
    }

    return;
}

void B(int *x) {
    if(*x > 0) {
        *x-=1;
        printf("%d\n", *x);
        C(x);
    }

    return;
}

void C(int *x) {
    if(*x > 0) {
        *x-=1;
        printf("%d\n", *x);
        A(x);
    }

    return;
}

int main() {
    int a = 4;
    A(&a);

    return 0;
}