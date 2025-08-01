#ifndef __STACK_H__
#define __STACK_H__
/**
 * @file Stack.h
 * @brief Header file for Stack data structure.
 * @author Mahmoud Essam
 * @date 2024-10-10
 */
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Structure representing a stack.
 * @note The stack is implemented as a dynamic array.
 *      The top points to the last pushed element.
 *      The size indicates the maximum number of elements the stack can hold.
 */
typedef struct Stack {
    int top;
    int size;
    int* items;
} Stack;
/**
 * @brief Enumeration for stack status.
 * @note STACK_OK indicates successful operation.
 *     STACK_FULL indicates the stack is full.
 *    STACK_EMPTY indicates the stack is empty.
 *   STACK_ERROR indicates an error occurred (e.g., stack not initialized).
 */
typedef enum {
    STACK_OK,
    STACK_FULL,
    STACK_EMPTY,
    STACK_ERROR
} StackStatus;
/**
 * @brief Creates a stack with the specified size.
 * @param size The size of the stack.
 * @return Pointer to the created stack, or NULL if the stack could not be created. 
 */
Stack* createStack(int size);
/**
 * @brief Pushes an item onto the stack.
 * @param stack Pointer to the stack.
 * @param item The item to be pushed onto the stack.
 * @return STACK_OK if the item was pushed successfully, STACK_FULL if the stack is full,
 *         STACK_ERROR if there was an error.
 */
StackStatus Push(Stack* stack, int item);
/**
 * @brief Pops an item from the top of the stack.
 * @param stack Pointer to the stack.
 * @param item Pointer to store the popped item.
 * @return STACK_OK if the item was popped successfully, STACK_EMPTY if the stack is empty,
 *         STACK_ERROR if there was an error.         
 */
StackStatus Pop(Stack* stack, int* item);
/**
 * @brief Destroys the stack and frees its resources.
 * @param stack Pointer to the stack to be destroyed.
 * @note The stack must not be accessed after this function is called.
 */
StackStatus Top(Stack* stack, int* item);
/**
 * @brief Gets the item at the top of the stack without removing it.
 * @param stack Pointer to the stack.
 * @param item Pointer to store the item at the top of the stack.
 * @return STACK_OK if the item was retrieved successfully, STACK_EMPTY if the stack is empty,
 *         STACK_ERROR if there was an error.        
 */
void destroyStack(Stack* stack);



#endif // __STACK_H__

