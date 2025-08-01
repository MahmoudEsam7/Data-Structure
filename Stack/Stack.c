#include "Stack.h"

static StackStatus StackIsFull(Stack* stack);
static StackStatus StackIsEmpty(Stack* stack);

Stack* createStack(int size) {
    if (size == 0) {
        return NULL;
    }
    Stack* stack = (Stack*) malloc(sizeof(Stack));
    if (stack == NULL) {
        return NULL;
    }
    stack->top = -1;
    stack->size = size;
    stack->items = (int*) malloc(size * sizeof(int));
    if (stack->items == NULL) {
        free(stack);
        return NULL;
    }
    return stack;
}

StackStatus Push(Stack* stack, int item) {
    if (stack == NULL || stack->items == NULL) {
        return STACK_ERROR;
    }
    if (StackIsFull(stack) == STACK_FULL) {
        return STACK_FULL;
    }
    stack->items[++stack->top] = item;
    printf("Pushed item: %d\n", item);
    return STACK_OK;
}

StackStatus Pop(Stack* stack, int* item) {
    if (stack == NULL || item == NULL) {
        return STACK_ERROR;
    }
    if (StackIsEmpty(stack) == STACK_EMPTY) {
        return STACK_EMPTY;
    }
    *item = stack->items[stack->top--];
    printf("Popped item: %d\n", *item);
    return STACK_OK;
}
StackStatus Top(Stack* stack, int* item) {
    if (stack == NULL || item == NULL) {
        return STACK_ERROR;
    }
    if (StackIsEmpty(stack) == STACK_EMPTY) {
        return STACK_EMPTY;
    }
    *item = stack->items[stack->top];
    printf("Top item: %d\n", *item);
    return STACK_OK;
}
void destroyStack(Stack* stack) {
    if (stack != NULL) {
        free(stack->items);
        free(stack);
        printf("Stack destroyed\n");
    }
}



static StackStatus StackIsFull(Stack* stack) {
    if (stack == NULL || stack->items == NULL) {
        return STACK_ERROR;
    }
    return (stack->top == stack->size - 1) ? STACK_FULL : STACK_OK;
}

static StackStatus StackIsEmpty(Stack* stack) {
    if (stack == NULL || stack->items == NULL) {
        return STACK_ERROR;
    }
    return (stack->top == -1) ? STACK_EMPTY : STACK_OK;
}
 

int main (void) {
    int size = 0;
    printf("Enter the size of the queue: ");
    scanf("%d", &size);
    while (size <=0){
        printf("Invalid size. Please enter a positive integer: ");
        scanf("%d", &size);
    }
    Stack* stack = createStack(size);
    if (stack == NULL) {
        printf("Failed to create stack\n");
        return -1;
    }

    Push(stack, 10);
    Push(stack, 20);
    Push(stack, 30);

    int item1;
    int item2;
    Top(stack, &item1);
    Pop(stack, &item1);
    Pop(stack, &item2);

    destroyStack(stack);
    return 0;
}   