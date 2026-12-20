#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *next;
};


struct Stack {
    struct Node *top;
};


void push(struct Stack *stack, int value) {

    if (stack == NULL) {
        return;
    }

    struct Node *new_node = malloc(sizeof(struct Node));
    if (new_node == NULL) {
        return;
    }

    new_node->data = value;
    
    if (stack->top == NULL) {
        new_node->next = stack->top;
        stack->top = new_node;

        return;
    }

    struct Node *temp_node = stack->top;
    stack->top = new_node;
    stack->top->next = temp_node;

    return;
    
}


int pop(struct Stack *stack) {

    if (stack == NULL || stack->top == NULL) {
        return 0;
    }

    struct Node *temp_node = stack->top;
    int data = stack->top->data;

    stack->top = temp_node->next;

    free(temp_node);

    return data;
}


int peek(struct Stack *stack) {

    if (stack == NULL || stack->top == NULL) {
        return 0;
    }

    return stack->top->data;
}


int empty(struct Stack *stack) {

    if (stack == NULL || stack->top == NULL) {
        return 1;
    }

    return 0;
}


void free_stack(struct Stack *stack) {
    
    if (stack == NULL || stack->top == NULL) {
        return;
    }

    while (stack->top != NULL) {

        struct Node *temp_node = stack->top;
        stack->top = temp_node->next;

        free(temp_node);
    }

    return;
}


int main(void) {

    struct Stack stack;
    stack.top = NULL;

    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);

    printf("%d\n",pop(&stack));
    printf("%d\n",pop(&stack));
    printf("%d\n",pop(&stack));

    printf("%d\n",empty(&stack));

    push(&stack, 40);
    push(&stack, 50);
    push(&stack, 60);

    free_stack(&stack);

    printf("%d\n",empty(&stack));
}