#include <stdio.h>
#include <stdlib.h>

void printArr(int *array, int size) {
	printf("{ ");
	for (int i = 0; i < size; i++) {
		if (i == size - 1) {
			printf("%d", array[i]);
		} else {
			printf("%d, ", array[i]);
		}
	}
	printf(" }\n");
}
