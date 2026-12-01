#include <iostream>
#include <string>
#include "HarvestStack.h"
#include "PlotList.h"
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
    if (plotId <= 0 || kg <= 0 || crop == "")
    {
        cout << "Invalid harvest data." << endl;
        return;
    }
    if (!checkPlot(plotId))
    {
        cout << "Plot ID not found." << endl;
        return;
    }
    if (isStackFull())
    {
        cout << "Stack is Full (Overflow)" << endl;
        return;
    }
    top++;
    st[top].plotId = plotId;
    st[top].crop = crop;
    st[top].kg = kg;
    cout << "Harvest log added successfully." << endl;
}

void pop()
{
    if (isStackEmpty())
    {
        cout << "Stack is Empty (Underflow)" << endl;
        return;
    }
    cout << "Undone harvest - Plot ID: " << st[top].plotId
        << ", Crop: " << st[top].crop
        << ", Weight: " << st[top].kg << " kg" << endl;
    top--;
}

void peekStack()
{
    if (isStackEmpty())
    {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << "Latest harvest - Plot ID: " << st[top].plotId
        << ", Crop: " << st[top].crop
        << ", Weight: " << st[top].kg << " kg" << endl;
}

void showStack()
{
    if (isStackEmpty())
    {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << "Harvest Logs (Size: " << stackSize() << "):" << endl;
    for (int i = top; i >= 0; i--)
    {
        cout << "Plot ID: " << st[i].plotId
            << ", Crop: " << st[i].crop
            << ", Weight: " << st[i].kg << " kg" << endl;
    }
}
