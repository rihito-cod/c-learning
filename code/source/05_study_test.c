#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *next;
};

struct Queue {
    struct Node *front;
    struct Node *rear;
};


void enqueue(struct Queue *queue, int value) {

    if (!queue) {
        return;
    }

    struct Node *new_node = malloc(sizeof(struct Node));

    if (!new_node) {
        return;
    }

    new_node->data = value;
    new_node->next = NULL;

    if (queue->front == NULL || queue->rear == NULL) {

        queue->front = new_node;
        queue->rear = new_node;

        return;
    }

    queue->rear->next = new_node;
    queue->rear = new_node;

    return;
}


int dequeue(struct Queue *queue) {

    if (queue->front == NULL || queue->rear == NULL) {
        return 0;
    }

    struct Node *temp_node = queue->front;
    int data = queue->front->data;
    queue->front = queue->front->next;

    free(temp_node);

    if (queue->front == NULL) {
        queue->rear = NULL;
    }

    return data;
}


void free_queue(struct Queue *queue) {
    
    if (!queue) {
        return;
    }

    while (queue->front != NULL) {
        struct Node *temp_node = queue->front;
        queue->front = queue->front->next;
        free(temp_node);
    }

    queue->rear = NULL;

    return;
}


int main(void) {
    struct Queue queue = {NULL, NULL};

    enqueue(&queue, 10);
    enqueue(&queue, 20);
    enqueue(&queue, 30);
    enqueue(&queue, 40);
    enqueue(&queue, 50);
    enqueue(&queue, 60);

    printf("%d\n",dequeue(&queue));
    printf("%d\n",dequeue(&queue));
    printf("%d\n",dequeue(&queue));

    free_queue(&queue);

    return 0;
}