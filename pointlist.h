//
// Created by JAD on 15/09/2025.
//

#include "cell.h"

#ifndef TEST__POINTLIST_H_
#define TEST__POINTLIST_H_

typedef struct PointList {
  Cell *first;
} PointList;

PointList *createPointList();
void deletePointList(PointList *pointList);
void addPoint(PointList *pointList, char name, int x, int y);
void displayPointList(PointList *pointList);
Point *getSumFromPointList(char name, PointList *pointList);

#endif //TEST__POINTLIST_H_
