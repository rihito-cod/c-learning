#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void append_node(struct Node **head, int value) {
    
    struct Node *new_node = malloc(sizeof(struct Node));

    if (new_node == NULL) {
        return;
    }

    new_node->data = value;
    new_node->next = NULL;

    if (*head == NULL) {
        *head = new_node;
        return;
    }

    struct Node *current = *head;

    while (current->next != NULL) {
        current = current->next;
    }
    current->next = new_node;

} 

void delete_node(struct Node **head, int value) {
    
    struct Node *previous = NULL;
    struct Node *target = *head;

    while (target != NULL && target->data != value) {
        previous = target;
        target = target->next;
    }

    if (target == NULL) {
        return;
    }

    if (previous == NULL) {
        *head = target->next;
        free(target);
    }
    else {
        previous->next = target->next;
        free(target);
    }

}

int main(void) {

    struct Node *head = NULL;
    
    append_node(&head, 10);
    append_node(&head, 20);
    append_node(&head, 30);
    append_node(&head, 40);
    
    delete_node(&head, 10);
    delete_node(&head, 50);

    struct Node *current = head;

    while (current != NULL) {
        printf("%d\n",current->data);
        current = current->next;
    }
    return 0;
}
