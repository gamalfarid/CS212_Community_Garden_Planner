#ifndef PLOTBST_H
#define PLOTBST_H

#include "models.h"

BSTNode *insertBST(BSTNode *node, int id, std::string owner, std::string crop, int area);
BSTNode *searchBST(BSTNode *node, int id);
void updateBST(BSTNode *node, int id, std::string newCrop, int newArea);
BSTNode *deleteBST(BSTNode *node, int id);
void inorder(BSTNode *node);
void preorder(BSTNode *node);

#endif
