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
    
    if (queue == NULL) {
        return;
    }

    struct Node *new_node = malloc(sizeof(struct Node));

    if (new_node == NULL) {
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

    if (queue == NULL) {
        return 0;
    }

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


int peek(struct Queue *queue) {

    if (queue == NULL || queue->front == NULL) {
        return 0;
    }

    return queue->front->data;
}


int is_empty(struct Queue *queue) {
    if (queue == NULL) {
        return 1;
    }
    if (queue->front == NULL || queue->rear == NULL) {
        return 1;
    }
    return 0;
}


void free_queue(struct Queue *queue) {

    if (queue == NULL) {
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
    struct Queue queue;
    queue.front = NULL;
    queue.rear = NULL;

    enqueue(&queue, 10);
    enqueue(&queue, 20);
    enqueue(&queue, 30);

    printf("%d\n",dequeue(&queue));
    printf("%d\n",dequeue(&queue));
    printf("%d\n",dequeue(&queue));

    enqueue(&queue, 10);
    enqueue(&queue, 20);
    enqueue(&queue, 30);

    free_queue(&queue);

    printf("%d\n",is_empty(&queue));

    return 0;
}