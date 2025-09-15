//
// Created by JAD on 15/09/2025.
//

#include "point.h"

Point *createPoint(char name, int x, int y) {
	Point *createdPoint = malloc(sizeof(Point));
	createdPoint->name = name;
	createdPoint->x = x;
	createdPoint->y = y;
	return createdPoint;
}

void deletePoint(Point *point) {
	if (point == NULL) return;
	free(point);
}

void displayPoint(Point *point) {
	printf("%c(%d,%d)", point->name, point->x, point->y);
}

Point *addTwoPoints(char newName, Point *point1, Point *point2) {
	return createPoint(newName,
					   point1->x + point2->x,
					   point1->y + point2->y);
}
