#ifndef HARVESTSTACK_H
#define HARVESTSTACK_H

#include "models.h"

bool isStackEmpty();
bool isStackFull();
int stackSize();
void push(int plotId, std::string crop, int kg);
void pop();
void peekStack();
void showStack();

#endif
