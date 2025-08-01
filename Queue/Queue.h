#ifndef __QUEUE_H__
#define __QUEUE_H__
/**
 * @file Stack.h
 * @brief Header file for Stack data structure.
 * @author Mahmoud Essam
 * @date 2024-10-10
 */
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Structure representing a queue.
 * @note The queue is implemented as a circular buffer.
 *       The front points to the first element, and the rear points to the next position
 */
typedef struct Queue {
    int front;
    int rear;
    int count;
    int queue_size;
    int* items;
} Queue;

/**
 * @brief Enumeration for queue status.
 * @note QUEUE_OK indicates successful operation.
 *       QUEUE_FULL indicates the queue is full.    
 *      QUEUE_EMPTY indicates the queue is empty.
 *      QUEUE_ERROR indicates an error occurred (e.g., queue not initialized).    
 */
typedef enum {
    QUEUE_OK,
    QUEUE_FULL,
    QUEUE_EMPTY,
    QUEUE_ERROR
} QueueStatus;

/**
 * @brief Creates a queue with the specified size.
 * @param size The size of the queue.
 * @return Pointer to the created queue, or NULL if the queue could not be created.
 * @note The queue must be destroyed using destroyQueue to free resources.
 * @note The queue must not be accessed after it is destroyed.
 */
Queue* createQueue(int size);
/**
 * @brief Adds an item to the end of the queue.
 * @param queue Pointer to the queue.
 * @param item The item to be added to the queue.
 * @return QUEUE_OK if the item was added successfully, QUEUE_FULL if the queue is full,
 *         QUEUE_ERROR if there was an error.    
 */
QueueStatus Enqueue(Queue* queue, int item);
/**
 * @brief Removes an item from the front of the queue.
 * @param queue Pointer to the queue.
 * @param item Pointer to store the removed item.
 * @return QUEUE_OK if the item was removed successfully, QUEUE_EMPTY if the queue is empty,
 *         QUEUE_ERROR if there was an error.       
 */
QueueStatus Dequeue(Queue* queue, int* item);
/**
 * @brief Gets the item at the front of the queue without removing it.
 * @param queue Pointer to the queue.
 * @param item Pointer to store the item at the front of the queue.
 * @return QUEUE_OK if the item was retrieved successfully, QUEUE_EMPTY if the queue is empty,
 *         QUEUE_ERROR if there was an error.     
 */
QueueStatus get_front(Queue* queue, int* item);
/**
 * @brief Gets the item at the rear of the queue without removing it.
 * @param queue Pointer to the queue.
 * @param item Pointer to store the item at the rear of the queue.
 * @return QUEUE_OK if the item was retrieved successfully, QUEUE_EMPTY if the queue is empty,
 *         QUEUE_ERROR if there was an error.     
 */
QueueStatus get_rear(Queue* queue, int* item);
/**
 * @brief Destroys the queue and frees all associated memory.
 * @param queue Pointer to the queue.
 * @note The queue must be created using createQueue before calling this function.
 * @note The queue must not be accessed after calling this function.
 */
void destroyQueue(Queue* queue);


#endif // __QUEUE_H__