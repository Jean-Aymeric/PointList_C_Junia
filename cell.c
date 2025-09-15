//
// Created by JAD on 15/09/2025.
//

#include "cell.h"

Cell *createCell(char name, int x, int y) {
	Cell *newCell = malloc(sizeof(Cell));
	newCell->point = createPoint(name, x, y);
	newCell->next = NULL;
	return newCell;
}

void deleteCell(Cell *cell) {
	if (cell == NULL) return;
	deleteCell(cell->next);
	deletePoint(cell->point);
	free(cell);
}
