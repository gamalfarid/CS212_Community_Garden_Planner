#ifndef PLOTLIST_H
#define PLOTLIST_H

#include "models.h"

bool checkPlot(int id);
void addPlot(int id, std::string owner, std::string crop, int area);
void updatePlot(int id, std::string newCrop, int newArea);
void deletePlot(int id);
void showPlots();

#endif
