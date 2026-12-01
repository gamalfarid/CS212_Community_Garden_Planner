#include <iostream>
#include <string>
#include "models.h"
#include "PlotList.h"
#include "WaterQueue.h"
#include "HarvestStack.h"
#include "PlotBST.h"
#include "Sorting.h"
using namespace std;

void clearScreen()
{
    for (int i = 0; i < 5; i++)
    {
        cout << "\n";
    }
}

void pauseScreen()
{
    cout << "\nPress Enter to return to the menu...";
    cin.get();
}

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

int main()
{
    int ch;
    do
    {
        clearScreen();
        cout << "--- Community Garden Planner ---\n";
        cout << "1. Add Plot\n";
        cout << "2. Show All Plots\n";
        cout << "3. Update Plot\n";
        cout << "4. Delete Plot\n";
        cout << "5. Add Watering Task\n";
        cout << "6. Complete Watering Task\n";
        cout << "7. Show Watering Tasks\n";
        cout << "8. Add Harvest Log\n";
        cout << "9. Undo Last Harvest\n";
        cout << "10. Show Harvest Logs\n";
        cout << "11. Search Plot by ID\n";
        cout << "12. Show Plots (BST Inorder & Preorder)\n";
        cout << "13. Sort Plots by Area\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            ch = -1;
        }
        else
        {
            cin.ignore(1000, '\n');
        }

        clearScreen();

        int id, area, kg;
        string owner, crop, note;
        BSTNode *found;

        switch (ch)
        {
        case 1:
            cout << "--- Add Plot ---\n";
            cout << "Enter Plot ID: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            if (checkPlot(id) || searchBST(root, id) != NULL)
            {
                cout << "Plot ID already exists.\n";
                break;
            }
            cout << "Enter owner name: ";
            getline(cin, owner);
            if (owner == "")
            {
                cout << "Invalid owner name.\n";
                break;
            }
            cout << "Enter crop name: ";
            getline(cin, crop);
            if (crop == "")
            {
                cout << "Invalid crop name.\n";
                break;
            }
            cout << "Enter area: ";
            cin >> area;
            if (cin.fail() || area <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid area.\n";
                break;
            }
            cin.ignore(1000, '\n');
            addPlot(id, owner, crop, area);
            root = insertBST(root, id, owner, crop, area);
            break;

        case 2:
            cout << "--- All Plots ---\n";
            showPlots();
            break;

        case 3:
            cout << "--- Update Plot ---\n";
            cout << "Enter Plot ID to update: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            if (!checkPlot(id))
            {
                cout << "Plot not found.\n";
                break;
            }
            cout << "Enter new crop: ";
            getline(cin, crop);
            if (crop == "")
            {
                cout << "Invalid crop name.\n";
                break;
            }
            cout << "Enter new area: ";
            cin >> area;
            if (cin.fail() || area <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid area.\n";
                break;
            }
            cin.ignore(1000, '\n');
            updatePlot(id, crop, area);
            updateBST(root, id, crop, area);
            break;

        case 4:
            cout << "--- Delete Plot ---\n";
            cout << "Enter Plot ID to delete: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            if (!checkPlot(id))
            {
                cout << "Plot not found.\n";
                break;
            }
            deletePlot(id);
            root = deleteBST(root, id);
            removeTasksByPlot(id);
            break;

        case 5:
            cout << "--- Add Watering Task ---\n";
            cout << "Enter Plot ID: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            if (searchBST(root, id) == NULL)
            {
                cout << "Plot not found.\n";
                break;
            }
            cout << "Enter watering note: ";
            getline(cin, note);
            if (note == "")
            {
                cout << "Invalid watering note.\n";
                break;
            }
            enqueue(id, note);
            break;

        case 6:
            cout << "--- Complete Watering Task ---\n";
            dequeue();
            break;

        case 7:
            cout << "--- Watering Tasks ---\n";
            if (isQueueEmpty())
            {
                cout << "Queue is Empty.\n";
            }
            else
            {
                frontQueue();
                showQueue();
            }
            break;

        case 8:
            cout << "--- Add Harvest Log ---\n";
            cout << "Enter Plot ID: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            if (searchBST(root, id) == NULL)
            {
                cout << "Plot not found.\n";
                break;
            }
            cout << "Enter crop name: ";
            getline(cin, crop);
            if (crop == "")
            {
                cout << "Invalid crop name.\n";
                break;
            }
            cout << "Enter harvest weight (kg): ";
            cin >> kg;
            if (cin.fail() || kg <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid weight.\n";
                break;
            }
            cin.ignore(1000, '\n');
            push(id, crop, kg);
            break;

        case 9:
            cout << "--- Undo Last Harvest ---\n";
            pop();
            break;

        case 10:
            cout << "--- Harvest Logs ---\n";
            if (isStackEmpty())
            {
                cout << "Stack is Empty.\n";
            }
            else
            {
                peekStack();
                showStack();
            }
            break;

        case 11:
            cout << "--- Search Plot by ID ---\n";
            cout << "Enter Plot ID to search: ";
            cin >> id;
            if (cin.fail() || id <= 0)
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid ID.\n";
                break;
            }
            cin.ignore(1000, '\n');
            found = searchBST(root, id);
            if (found == NULL)
            {
                cout << "Plot not found.\n";
            }
            else
            {
                cout << "Plot Found -> ID: " << found->id
                    << " | Owner: " << found->owner
                    << " | Crop: " << found->crop
                    << " | Area: " << found->area << "\n";
            }
            break;

        case 12:
            cout << "--- Show Plots (BST) ---\n";
            if (root == NULL)
            {
                cout << "BST is empty.\n";
            }
            else
            {
                cout << "Inorder (Sorted by ID):\n";
                inorder(root);
                cout << "Preorder:\n";
                preorder(root);
            }
            break;

        case 13:
            cout << "--- Sort Plots by Area ---\n";
            sortPlots();
            if (head != NULL)
            {
                showPlots();
            }
            break;

        case 0:
            freeList();
            freeBST(root);
            root = NULL;
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice. Please try again.\n";
        }

        if (ch != 0)
        {
            pauseScreen();
        }

    } while (ch != 0);

    return 0;
}
