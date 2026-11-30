#include <iostream>
#include <string>
#include "Sorting.h"
using namespace std;

// ==========================================
// Member 5: Sorting & Main Menu
// ==========================================
void sortPlots()
{
    if (head == NULL)
    {
        cout << "No plots to sort.\n";
        return;
    }
    if (head->next == NULL)
    {
        cout << "Only one plot exists, already sorted.\n";
        return;
    }

    PlotNode *current = head;
    PlotNode *index = NULL;
    int tempId, tempArea;
    string tempOwner, tempCrop;

    while (current != NULL)
    {
        index = current->next;
        while (index != NULL)
        {
            if (current->area > index->area)
            {
                tempId = current->id;
                current->id = index->id;
                index->id = tempId;

                tempOwner = current->owner;
                current->owner = index->owner;
                index->owner = tempOwner;

                tempCrop = current->crop;
                current->crop = index->crop;
                index->crop = tempCrop;

                tempArea = current->area;
                current->area = index->area;
                index->area = tempArea;
            }
            index = index->next;
        }
        current = current->next;
    }

    cout << "Plots sorted by area.\n";
}
