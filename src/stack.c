#include "stack.h"
#include <stdlib.h>

typedef struct stack_node {
    house_t data;
    struct stack_node *next;
} stack_node_t;

struct stack {
    stack_node_t *top;
    size_t size;
};

stack_t *stack_create(void)
{
    stack_t *stack = malloc(sizeof(stack_t));

    if (stack == NULL)
        return NULL;

    stack->top = NULL;
    stack->size = 0;

    return stack;
}

size_t stack_size(const stack_t *stack)
{
    return stack->size;
}

bool stack_is_empty(const stack_t *stack)
{
    return stack->size == 0;
}

bool stack_push(stack_t *stack, const house_t *house)
{
    stack_node_t *node = malloc(sizeof(stack_node_t));

    if (node == NULL)
        return false;

    node->data = *house;
    node->next = stack->top;

    stack->top = node;
    stack->size++;

    return true;
}

bool stack_pop(stack_t *stack, house_t *house)
{
    if (stack_is_empty(stack))
        return false;

    stack_node_t *node = stack->top;

    if (house != NULL)
        *house = node->data;

    stack->top = node->next;
    stack->size--;

    free(node);

    return true;
}

const house_t *stack_top(const stack_t *stack)
{
    if (stack_is_empty(stack))
        return NULL;

    return &stack->top->data;
}

void stack_clear(stack_t *stack)
{
    while (!stack_is_empty(stack))
        stack_pop(stack, NULL);
}

void stack_destroy(stack_t *stack)
{
    if (stack == NULL)
        return;

    stack_clear(stack);
    free(stack);
}
