#include <iostream>
#include <string>
#include "WaterQueue.h"
#include "PlotList.h"
using namespace std;

// ==========================================
// Member 2: Queue (FIFO)
// ==========================================
bool isQueueEmpty()
{
    return (front == -1 || front > rear);
}

bool isQueueFull()
{
    return (rear == MAX - 1);
}

int queueSize()
{
    if (isQueueEmpty())
        return 0;
    return (rear - front + 1);
}

void enqueue(int plotId, string note)
{
    if (plotId <= 0)
    {
        cout << "Invalid Plot ID\n";
        return;
    }
    if (note == "")
    {
        cout << "Invalid note: cannot be empty.\n";
        return;
    }
    if (!checkPlot(plotId))
    {
        cout << "Plot not found\n";
        return;
    }
    if (isQueueFull())
    {
        cout << "Queue is Full (Overflow)\n";
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    rear++;
    q[rear].plotId = plotId;
    q[rear].note = note;
    cout << "Watering task added successfully.\n";
}

void dequeue()
{
    if (isQueueEmpty())
    {
        cout << "Queue is Empty (Underflow)\n";
        return;
    }
    cout << "Completed watering task - Plot ID: " << q[front].plotId
        << ", Note: " << q[front].note << endl;
    front++;
    if (front > rear)
    {
        front = rear = -1;
    }
}

void frontQueue()
{
    if (isQueueEmpty())
    {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Next watering task - Plot ID: " << q[front].plotId
        << ", Note: " << q[front].note << endl;
}

void showQueue()
{
    if (isQueueEmpty())
    {
        cout << "Queue is Empty\n";
        return;
    }
    cout << "Watering Tasks (Size: " << queueSize() << "):\n";
    for (int i = front; i <= rear; i++)
    {
        cout << (i - front + 1) << ". Plot ID: " << q[i].plotId
            << ", Note: " << q[i].note << endl;
    }
}

void removeTasksByPlot(int plotId)
{
    if (isQueueEmpty())
    {
        return;
    }
    int newRear = front - 1;
    int removed = 0;
    for (int i = front; i <= rear; i++)
    {
        if (q[i].plotId != plotId)
        {
            newRear++;
            q[newRear].plotId = q[i].plotId;
            q[newRear].note = q[i].note;
        }
        else
        {
            removed++;
        }
    }
    rear = newRear;
    if (front > rear)
    {
        front = rear = -1;
    }
    if (removed > 0)
    {
        cout << "Removed " << removed << " watering task(s) for Plot ID: " << plotId << endl;
    }
}
