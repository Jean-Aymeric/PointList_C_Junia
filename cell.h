//
// Created by JAD on 15/09/2025.
//

#ifndef TEST__CELL_H_
#define TEST__CELL_H_

#include "point.h"

typedef struct Cell {
  Point *point;
  struct Cell *next;
} Cell;

Cell *createCell(char name, int x, int y);
void deleteCell(Cell *cell);

#endif //TEST__CELL_H_
