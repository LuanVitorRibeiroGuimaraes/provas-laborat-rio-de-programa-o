#include <stdio.h>

typedef struct {
    int value;
    struct no *next;
}no;

void imprimir(no *temp, no *list) {
    if(temp == NULL || list == NULL) {
        return;
    }

    if(temp->next != list) {
        imprimir(temp->next, list);
    }

    printf("%d", temp->value);
}