#include "Queue.h"

// Forward declarations for static functions
static QueueStatus QueueIsFull(Queue* queue);
static QueueStatus QueueIsEmpty(Queue* queue);

Queue* createQueue(int size) {
    if (size <= 0) {
        return NULL;
    } else {
       Queue* queue = (Queue*) malloc(sizeof(Queue));
       if (queue == NULL) {
        return NULL;
       }
       queue->front = 0;
       queue->rear = 0;
       queue->count = 0;
       queue->queue_size = size;
       queue->items = (int*) malloc(size * sizeof(int));
       printf("Queue created with size %d\n", size);
       if (queue->items == NULL) {  
           free(queue);
           return NULL;
       }
       return queue;
    }
}

QueueStatus Enqueue(Queue* queue, int item) {
    if (queue == NULL || queue->items == NULL) {
        return QUEUE_ERROR;
    }
    if (QueueIsFull(queue) == QUEUE_FULL) {
        return QUEUE_FULL;
    }
    queue->items[queue->rear] = item;
    printf("Enqueued item: %d\n", item);
    queue->rear = (queue->rear + 1) % queue->queue_size;
    queue->count++;

    return QUEUE_OK;
}
QueueStatus Dequeue(Queue* queue, int* item) {
    if (queue == NULL || item == NULL) {
        return QUEUE_ERROR;
    }
    if (QueueIsEmpty(queue) == QUEUE_EMPTY) {
        return QUEUE_EMPTY;
    }
    *item = queue->items[queue->front];
    printf("Dequeued item: %d\n", *item);
    queue->front = (queue->front + 1) % queue->queue_size;
    queue->count--;
    return QUEUE_OK;
}
void destroyQueue(Queue* queue) {
    if (queue != NULL) {
        free(queue->items);
        free(queue);
        printf("Queue destroyed\n");
    }
}
QueueStatus get_rear(Queue* queue, int* item) {
    if (queue == NULL || item == NULL) {
        return QUEUE_ERROR;
    }
    if (QueueIsEmpty(queue) == QUEUE_EMPTY) {
        return QUEUE_EMPTY;
    }

    int rear_index = (queue->rear - 1 + queue->queue_size) % queue->queue_size;
    *item = queue->items[rear_index];
    printf("Rear item: %d\n", *item);
    return QUEUE_OK;
}


QueueStatus get_front(Queue* queue, int* item) {
    if (queue == NULL || item == NULL) {
        return QUEUE_ERROR;
    }
    if (QueueIsEmpty(queue) == QUEUE_EMPTY) {
        return QUEUE_EMPTY;
    }
    *item = queue->items[queue->front];
    return QUEUE_OK;
}

static QueueStatus QueueIsFull(Queue* queue) {
    if (queue == NULL || queue->items == NULL) {
        return QUEUE_ERROR;
    }
    return (queue->count == queue->queue_size) ? QUEUE_FULL : QUEUE_OK;

}
static QueueStatus QueueIsEmpty(Queue* queue) {
    if (queue == NULL || queue->items == NULL) {
        return QUEUE_ERROR;
    }
    return (queue->count == 0) ? QUEUE_EMPTY : QUEUE_OK;

}
int main(void){
    int size = 0;
    printf("Enter the size of the queue: ");
    scanf("%d", &size);
    while (size <=0){
        printf("Invalid size. Please enter a positive integer: ");
        scanf("%d", &size);
    }
    Queue* q = createQueue(size);
    if (q == NULL) {
        printf("Failed to create queue\n");
        return;
    }
    printf("Queue created successfully\n");
    printf("Queue front address: %p\n", (void*)&q->front);
    printf("Queue rear address: %p\n", (void*)&q->rear);
    int item1 =15;
    int item2 = 20;
    int item3 = 25;
    int item4 = 30;
    int item5 = 35;

    Enqueue(q, item1);
    Enqueue(q, item2);
    Enqueue(q, item3);
    // Dequeue(q, &item4);
    Enqueue(q, item4);
    Dequeue(q, &item1);
    Dequeue(q, &item2);
    Dequeue(q, &item3);
    Dequeue(q, &item4);
    // Dequeue(q, &item5);
    printf("Queue Is : %d\n", Dequeue(q, &item1));
    Enqueue(q, item5);
    Enqueue(q, item1);
    Enqueue(q, item2);
    Enqueue(q, item3);
    Enqueue(q, item4);
    printf("Queue Is : %d\n", Enqueue(q, item5));
    printf("Queue operations completed.\n");
    int front_item, rear_item;
    printf("Queue front address: %p\n", (void*)&q->front);
    printf("Queue rear address: %p\n", (void*)&q->rear);
    get_front(q, &front_item);
    get_rear(q, &rear_item);
    printf("Front item: %d, Rear item: %d\n", front_item, rear_item);
    destroyQueue(q);
    
    
}