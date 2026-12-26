#ifndef STACK_H
#define STACK_H

#include <stddef.h>
#include <stdbool.h>
#include "house.h"

typedef struct stack stack_t;

stack_t *stack_create(void);
size_t stack_size(const stack_t *stack);
bool stack_is_empty(const stack_t *stack);

bool stack_push(stack_t *stack, const house_t *house);
bool stack_pop(stack_t *stack, house_t *house);
const house_t *stack_top(const stack_t *stack);

void stack_clear(stack_t *stack);
void stack_destroy(stack_t *stack);

#endif