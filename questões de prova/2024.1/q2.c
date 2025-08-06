#include <stdio.h>

typedef struct {
    int value;
    struct node *next;
}node;

void imprimirList(node *temp, node *list) {
    if(list == NULL || temp == NULL) {
        return;
    }

    if(temp != list) {
        imprimirList(temp->next, list);
    }

    printf("%d ", temp->value);
}