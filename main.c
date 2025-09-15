#include <stdio.h>
#include <stdlib.h>
#include "pointlist.h"

int main(void) {
	PointList *myPointList = createPointList();
	addPoint(myPointList, 'A', 24, 41);
	addPoint(myPointList, 'B', 12, 32);
	addPoint(myPointList, 'C', 45, 67);
	addPoint(myPointList, 'D', 78, 89);
	displayPointList(myPointList);
	displayPoint(getSumFromPointList('S', myPointList));
	deletePointList(myPointList);

	printf("\n");
	system("pause");
	return 0;
}
