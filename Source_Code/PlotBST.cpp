#include <iostream>
#include <string>
#include "PlotBST.h"
using namespace std;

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
