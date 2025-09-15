//
// Created by JAD on 15/09/2025.
//

#include <stdbool.h>
#include "pointlist.h"

void addPointToCell(Cell *cell, char name, int x, int y);

bool isPointListNull(const PointList *pointList);

PointList *createPointList() {
	PointList *newPointList = malloc(sizeof(PointList));
	newPointList->first = NULL;
	return newPointList;
}

void addPoint(PointList *pointList, char name, int x, int y) {
	if (isPointListNull(pointList)) return;
	if (pointList->first == NULL) {
		pointList->first = createCell(name, x, y);
	} else {
		addPointToCell(pointList->first, name, x, y);
	}
}

void displayPointList(PointList *pointList) {
	Cell *temp = pointList->first;
	while (temp != NULL) {
		displayPoint(temp->point);
		temp = temp->next;
	}
}

void deletePointList(PointList *pointList) {
	if (isPointListNull(pointList)) return;
	deleteCell(pointList->first);
}

Point *getSumFromPointList(char name, PointList *pointList) {
	if (isPointListNull(pointList)) return createPoint(name, 0, 0);
	Cell *temp = pointList->first;
	Point *result = createPoint(name, 0, 0);
	Point *previousResult = result;
	while (temp != NULL) {
		result = addTwoPoints(name, result, temp->point);
		deletePoint(previousResult);
		previousResult = result;
		temp = temp->next;
	}
	return result;
}

bool isPointListNull(const PointList *pointList) { return pointList == NULL; }

void addPointToCell(Cell *cell, char name, int x, int y) {
	if (cell->next == NULL) {
		cell->next = createCell(name, x, y);
	} else {
		addPointToCell(cell->next, name, x, y);
	}
}

