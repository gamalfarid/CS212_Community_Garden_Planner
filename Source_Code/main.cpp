#include <iostream>
#include <string>
using namespace std;

// Structs
struct PlotNode
{
    int id;
    string owner;
    string crop;
    int area;
    PlotNode *next;
};

struct BSTNode
{
    int id;
    string owner;
    string crop;
    int area;
    BSTNode *left;
    BSTNode *right;
};

struct WaterTask
{
    int plotId;
    string note;
};

struct HarvestLog
{
    int plotId;
    string crop;
    int kg;
};

// Global variables
PlotNode *head = NULL;
BSTNode *root = NULL;

const int MAX = 50;
WaterTask q[MAX];
int front = -1, rear = -1;

HarvestLog st[MAX];
int top = -1;

// ==========================================
// Member 1: Linked List
// ==========================================
bool checkPlot(int id)
{
    PlotNode *temp = head;
    while (temp != NULL)
    {
        if (temp->id == id)
        {
            return true;
        }
        temp = temp->next;
    }
    return false;
}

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
        cout << "Plot ID already exists." << endl;
        return;
    }

    PlotNode *newNode = new PlotNode;
    newNode->id = id;
    newNode->owner = owner;
    newNode->crop = crop;
    newNode->area = area;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        PlotNode *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Plot added successfully." << endl;
}

void updatePlot(int id, string newCrop, int newArea)
{
    if (head == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }
    if (newCrop == "" || newArea <= 0)
    {
        cout << "Invalid input: crop cannot be empty and area must be positive." << endl;
        return;
    }

    PlotNode *temp = head;
    while (temp != NULL)
    {
        if (temp->id == id)
        {
            temp->crop = newCrop;
            temp->area = newArea;
            cout << "Plot updated successfully." << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Plot not found." << endl;
}

void deletePlot(int id)
{
    if (head == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }

    PlotNode *temp = head;
    PlotNode *prev = NULL;

    while (temp != NULL && temp->id != id)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Plot not found." << endl;
        return;
    }

    if (prev == NULL)
    {
        head = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }

    delete temp;
    cout << "Plot deleted successfully." << endl;
}

void showPlots()
{
    if (head == NULL)
    {
        cout << "List is empty." << endl;
        cout << "Total plots: 0" << endl;
        return;
    }

    PlotNode *temp = head;
    int count = 0;
    while (temp != NULL)
    {
        cout << "ID: " << temp->id
            << " | Owner: " << temp->owner
            << " | Crop: " << temp->crop
            << " | Area: " << temp->area << endl;
        count++;
        temp = temp->next;
    }
    cout << "Total plots: " << count << endl;
}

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

// ==========================================
// Member 4: Binary Search Tree (BST)
// ==========================================
BSTNode *insertBST(BSTNode *node, int id, string owner, string crop, int area)
{
    if (id <= 0 || area <= 0)
    {
        cout << "Invalid input: ID and area must be positive." << endl;
        return node;
    }

    if (owner == "" || crop == "")
    {
        cout << "Invalid input: owner and crop cannot be empty." << endl;
        return node;
    }

    if (node == NULL)
    {
        BSTNode *newNode = new BSTNode;
        newNode->id = id;
        newNode->owner = owner;
        newNode->crop = crop;
        newNode->area = area;
        newNode->left = NULL;
        newNode->right = NULL;
        return newNode;
    }

    if (id < node->id)
    {
        node->left = insertBST(node->left, id, owner, crop, area);
    }
    else if (id > node->id)
    {
        node->right = insertBST(node->right, id, owner, crop, area);
    }
    else
    {
        cout << "Plot ID already exists." << endl;
    }

    return node;
}

BSTNode *searchBST(BSTNode *node, int id)
{
    if (node == NULL)
    {
        return NULL;
    }

    if (node->id == id)
    {
        return node;
    }

    if (id < node->id)
    {
        return searchBST(node->left, id);
    }
    else
    {
        return searchBST(node->right, id);
    }
}

void updateBST(BSTNode *node, int id, string newCrop, int newArea)
{
    if (node == NULL)
    {
        cout << "BST is empty." << endl;
        return;
    }

    if (newCrop == "" || newArea <= 0)
    {
        cout << "Invalid input: crop cannot be empty and area must be positive." << endl;
        return;
    }

    BSTNode *target = searchBST(node, id);

    if (target == NULL)
    {
        cout << "Plot not found." << endl;
        return;
    }

    target->crop = newCrop;
    target->area = newArea;
    cout << "Plot updated in BST successfully." << endl;
}

BSTNode *deleteBST(BSTNode *node, int id)
{
    if (node == NULL)
    {
        if (root == NULL)
        {
            cout << "BST is empty." << endl;
        }
        else
        {
            cout << "Plot not found." << endl;
        }
        return NULL;
    }

    if (id < node->id)
    {
        node->left = deleteBST(node->left, id);
    }
    else if (id > node->id)
    {
        node->right = deleteBST(node->right, id);
    }
    else
    {
        // Case 1: No left child
        if (node->left == NULL)
        {
            BSTNode *temp = node->right;
            delete node;
            return temp;
        }

        // Case 2: No right child
        if (node->right == NULL)
        {
            BSTNode *temp = node->left;
            delete node;
            return temp;
        }

        // Case 3: Two children
        BSTNode *succ = node->right;
        while (succ != NULL && succ->left != NULL)
        {
            succ = succ->left;
        }

        node->id = succ->id;
        node->owner = succ->owner;
        node->crop = succ->crop;
        node->area = succ->area;

        node->right = deleteBST(node->right, succ->id);
    }

    return node;
}

void inorder(BSTNode *node)
{
    if (root == NULL)
    {
        cout << "BST is empty." << endl;
        return;
    }

    if (node == NULL)
    {
        return;
    }

    inorder(node->left);

    cout << "ID: " << node->id
        << " | Owner: " << node->owner
        << " | Crop: " << node->crop
        << " | Area: " << node->area << endl;

    inorder(node->right);
}

void preorder(BSTNode *node)
{
    if (root == NULL)
    {
        cout << "BST is empty." << endl;
        return;
    }

    if (node == NULL)
    {
        return;
    }

    cout << "ID: " << node->id
        << " | Owner: " << node->owner
        << " | Crop: " << node->crop
        << " | Area: " << node->area << endl;

    preorder(node->left);
    preorder(node->right);
}

// ==========================================
// Member 5: Sorting & Main Menu
// ==========================================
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