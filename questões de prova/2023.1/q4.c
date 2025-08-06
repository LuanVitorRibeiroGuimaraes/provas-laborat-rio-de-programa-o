#include <stdio.h>

typedef struct {
    int value;
    struct node *next;
}node;

void imprimeLista(node *list) {
    if(list == NULL);

    node *temp = list;

    while(temp != NULL) {
        imprimeLista(list->next);
    }

    printf("%d", temp->value);
}