#pragma once#ifndef STACK_H
#define STACK_H

#include "data_structures.h"

typedef struct TAG_STACK {
    int capacity;
    int top;
    pVERTEX* array;
} STACK;

typedef STACK* pSTACK;

pSTACK createStack(int capacity);
void push(pSTACK S, pVERTEX item);
pVERTEX pop(pSTACK S);
int isEmpty(pSTACK S);
void freeStack(pSTACK S);

#endif
