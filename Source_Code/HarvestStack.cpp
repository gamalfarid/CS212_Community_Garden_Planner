#include <iostream>
#include <string>
#include "HarvestStack.h"
using namespace std;

// ==========================================
// Member 3: Stack (LIFO)
// ==========================================
bool isStackEmpty()
{
    return (top == -1);
}

bool isStackFull()
{
    return (top == MAX - 1);
}

int stackSize()
{
    return (top + 1);
}

void push(int plotId, string crop, int kg)
{
    // TODO (Member 3): add harvest log to top of stack st (handle full stack)
}

void pop()
{
    // TODO (Member 3): remove and print top harvest log (undo) from stack st (handle empty stack)
}

void peekStack()
{
    // TODO (Member 3): print top harvest log without removing it (handle empty stack)
}

void showStack()
{
    // TODO (Member 3): display all harvest logs from top to 0 and current size
}
