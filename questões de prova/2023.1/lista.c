#include <stdio.h>

typedef struct {
    int value;
    struct node *next;
}node;

int imprimirOrdenada(node *list) {
    if(list == NULL) return;

    node *temp = list->next;
    node *min = list;

    while(temp != NULL) {
        if(temp->value < min->value) {
            min = temp;
        }

        temp = temp->next;
    }

    int troca = min->value;
    min->value = temp->value;
    temp->value = troca;

    imprimirOrdenada(list->next);
}