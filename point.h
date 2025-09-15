//
// Created by JAD on 15/09/2025.
//
#include <stdio.h>
#include <malloc.h>

#ifndef TEST__POINT_H_
#define TEST__POINT_H_

typedef struct Point {
  char name;
  int x;
  int y;
} Point;

Point *createPoint(char name, int x, int y);
void deletePoint(Point *point);
void displayPoint(Point *point);
Point *addTwoPoints(char newName, Point *point1, Point *point2);

#endif //TEST__POINT_H_
