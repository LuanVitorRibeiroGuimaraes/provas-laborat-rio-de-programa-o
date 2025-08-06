#include <stdio.h>

void function(int n) {
    if(n < 1) {
        function(n+1);
    }

    if(n % 2 == 0) {
        printf("%d", n);
    }
}

int main() {
    function(-7);

    return 0;
}