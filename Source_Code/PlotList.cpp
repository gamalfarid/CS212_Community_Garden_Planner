#include <iostream>
#include <string>
#include "PlotList.h"
using namespace std;

// check if the id is already in the list
bool checkPlot(int id)
{
    struct PlotNode *temp = head;
    while (temp != NULL)
    {
        if (temp->id == id)
            return true;
        temp = temp->next;
    }
    return false;
}

// insertion at the end
void addPlot(int id, string owner, string crop, int area)
{
    if (id <= 0 || area <= 0)
    {
        cout << "Invalid input: ID and area must be positive." << endl;
        return;
    }
    if (owner == "" || crop == "")
    {
        cout << "Invalid input: owner and crop cannot be empty." << endl;
        return;
    }
    if (checkPlot(id))
    {
        cout << "Plot ID Already Exists" << endl;
        return;
    }

    // create a link
    struct PlotNode *lk = new PlotNode;
    lk->id = id;
    lk->owner = owner;
    lk->crop = crop;
    lk->area = area;
    lk->next = NULL;

    if (head == NULL)
        head = lk;
    else
    {
        struct PlotNode *linkedlist = head;

        // go to the last node
        while (linkedlist->next != NULL)
            linkedlist = linkedlist->next;

        linkedlist->next = lk;
    }
    cout << "Plot Added Successfully" << endl;
}

// update crop and area
void updatePlot(int id, string newCrop, int newArea)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }
    if (newCrop == "" || newArea <= 0)
    {
        cout << "Invalid input: crop cannot be empty and area must be positive." << endl;
        return;
    }

    struct PlotNode *temp = head;
    while (temp != NULL)
    {
        if (temp->id == id)
        {
            temp->crop = newCrop;
            temp->area = newArea;
            cout << "Plot Updated Successfully" << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Plot Not Found" << endl;
}

void deletePlot(int id)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }

    struct PlotNode *temp = head, *prev = NULL;
    if (temp->id == id)
    {
        head = temp->next;
        delete temp;
        cout << "Plot Deleted Successfully" << endl;
        return;
    }

    // Find the id to be deleted
    while (temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    // If the id is not present
    if (temp == NULL)
    {
        cout << "Plot Not Found" << endl;
        return;
    }

    // Remove the node
    prev->next = temp->next;
    delete temp;
    cout << "Plot Deleted Successfully" << endl;
}

// display the list
void showPlots()
{
    struct PlotNode *p = head;
    int count = 0;

    if (head == NULL)
        cout << "List is Empty" << endl;

    // start from the beginning
    while (p != NULL)
    {
        cout << "ID: " << p->id << " | Owner: " << p->owner
            << " | Crop: " << p->crop << " | Area: " << p->area << endl;
        count++;
        p = p->next;
    }
    cout << "Total plots: " << count << endl;
}