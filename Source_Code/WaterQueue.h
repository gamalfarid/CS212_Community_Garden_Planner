#ifndef WATERQUEUE_H
#define WATERQUEUE_H

#include "models.h"

bool isQueueEmpty();
bool isQueueFull();
int queueSize();
void enqueue(int plotId, std::string note);
void dequeue();
void frontQueue();
void showQueue();
void removeTasksByPlot(int plotId);

#endif
