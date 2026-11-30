#ifndef MODELS_H
#define MODELS_H

#include <cstddef>
#include <string>

struct PlotNode
{
    int id;
    std::string owner;
    std::string crop;
    int area;
    PlotNode *next;
};

struct BSTNode
{
    int id;
    std::string owner;
    std::string crop;
    int area;
    BSTNode *left;
    BSTNode *right;
};

struct WaterTask
{
    int plotId;
    std::string note;
};

struct HarvestLog
{
    int plotId;
    std::string crop;
    int kg;
};

const int MAX = 50;

extern PlotNode *head;
extern BSTNode *root;

extern WaterTask q[MAX];
extern int front, rear;

extern HarvestLog st[MAX];
extern int top;

#endif
