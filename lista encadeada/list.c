#include <stdio.h>
#include <stdlib.h>

typedef struct no
{
    int value;
    struct no *next;
}no;

no *create(int value) {
    no *new_node = malloc(sizeof(no));

    if(new_node == NULL) {
        printf("Nao foi possivel criar o novo no.\n");
        free(new_node);
        return NULL;
    }

    new_node->value = value;
    new_node->next = NULL;

    return new_node;
}

int isEmpty(no *list) {
    return list == NULL;
}


no *insertBegin(no *list, int value) {
    no *new_no = malloc(sizeof(no));

    if(new_no == NULL) {
        printf("Nao foi possivel criar o no!\n");
        freee(new_no);
        return NULL;
    }

    new_no->value = value;
    new_no->next = list;

    return new_no;
}

no *insertEnd(no *list, int value) {
    no *new_no = malloc(sizeof(no));

    if(new_no == NULL) {
        printf("Nao foi possivel criar o no!\n");
        free(new_no);
        return NULL;
    }

    no *temp = list; 

    while(temp->next != NULL) { //para no penúltimo nó
        temp = temp->next;
    }

    temp->next = new_no;

    return new_no;
}

void printList(no *list) {
    no *temp = list;

    if(list == NULL) return NULL;

    while(temp != NULL) { //corre até o último nó
        printf("node value: \n", temp->value);
        temp = temp->next;
    }
}

// temp->next != NULL
// [1]->[2]->[3]->[4]->[5]->NULL
// temp aponta para [1] → temp->next é [2] → imprime 1

// temp aponta para [2] → temp->next é [3] → imprime 2

// temp aponta para [3] → temp->next é [4] → imprime 3

// temp aponta para [4] → temp->next é [5] → imprime 4

// temp aponta para [5] → temp->next é NULL → SAI DO LOOP

void orderedList(no *list) {
    no *current = list;

    while(current != NULL) {
        no *min = current;
        no *temp = current;

        while(temp != NULL) {
            if(temp->value < min->value) {
                min = temp->value;
            }
            temp = temp->next;
        }

        int troca = current->value;
        current->value = min->value;
        min->value = troca;

        current = current->next;
    }
}

void orderedListRecursive(no *list) {
    if (list == NULL) return;
    
    no *min = list;
    no *temp = list->next;
    
    while (temp != NULL) {
        if (temp->value < min->value) {
            min = temp;
        }
        temp = temp->next;
    }
    
    int troca = list->value;
    list->value = min->value;
    min->value = troca;
    
    orderedListRecursive(list->next);
}