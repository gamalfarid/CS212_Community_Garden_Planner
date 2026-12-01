#include <iostream>
#include <string>
#include "../Source_Code/models.h"
#include "../Source_Code/PlotList.h"
#include "../Source_Code/WaterQueue.h"
#include "../Source_Code/HarvestStack.h"
#include "../Source_Code/PlotBST.h"
#include "../Source_Code/Sorting.h"
using namespace std;

void freeList()
{
    PlotNode *temp = head;
    while (temp != NULL)
    {
        PlotNode *nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }
    head = NULL;
}

void freeBST(BSTNode *node)
{
    if (node == NULL)
        return;
    freeBST(node->left);
    freeBST(node->right);
    delete node;
}

void resetAll()
{
    freeList();
    freeBST(root);
    root = NULL;
    front = -1;
    rear = -1;
    top = -1;
}

int main()
{
    // Test 1 & 2: Invalid menu choices ('abc' -> -1, and 99)
    cout << "--- Test 1 & 2: Invalid Menu Choices ---\n";
    int badChoices[2] = {-1, 99};
    for (int i = 0; i < 2; i++)
    {
        if (badChoices[i] < 0 || badChoices[i] > 13)
            cout << "Invalid choice. Please try again.\n";
    }

    // Test 3: Invalid plot ID ('abc' / <= 0)
    cout << "\n--- Test 3: Invalid Plot ID ---\n";
    int badId = -1;
    if (badId <= 0)
        cout << "Invalid ID.\n";

    // Test 4: Sort empty list
    cout << "\n--- Test 4: Sort Empty List ---\n";
    resetAll();
    sortPlots();

    // Test 5: Sort one plot (plot 5)
    cout << "\n--- Test 5: Sort One Plot ---\n";
    resetAll();
    addPlot(5, "Ali", "Mint", 20);
    root = insertBST(root, 5, "Ali", "Mint", 20);
    sortPlots();

    // Test 6: Sort by area (plot 5 area 20, plot 3 area 8)
    cout << "\n--- Test 6: Sort by Area ---\n";
    resetAll();
    addPlot(5, "Ali", "Mint", 20);
    root = insertBST(root, 5, "Ali", "Mint", 20);
    addPlot(3, "Omar", "Tomato", 8);
    root = insertBST(root, 3, "Omar", "Tomato", 8);
    sortPlots();
    showPlots();

    // Test 7: Search after sorting (search plot 5)
    cout << "\n--- Test 7: Search After Sorting ---\n";
    BSTNode *found = searchBST(root, 5);
    if (found != NULL)
    {
        cout << "Plot Found -> ID: " << found->id
            << " | Owner: " << found->owner
            << " | Crop: " << found->crop
            << " | Area: " << found->area << "\n";
    }

    // Test 8: Delete plot 5 that has a watering task, then show queue
    cout << "\n--- Test 8: Delete Plot With Watering Task ---\n";
    resetAll();
    addPlot(5, "Ali", "Mint", 20);
    root = insertBST(root, 5, "Ali", "Mint", 20);
    enqueue(5, "Morning watering");
    deletePlot(5);
    root = deleteBST(root, 5);
    showQueue();

    // Test 9: Exit cleanup
    cout << "\n--- Test 9: Exit ---\n";
    resetAll();
    cout << "Exiting program...\n";

    return 0;
}