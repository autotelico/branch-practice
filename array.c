#include <stdio.h>
#include <stdlib.h>
#include "array.h"

int push(int value, int **array, int *size) {
	(*size)++;
	int *temp = realloc(*array, sizeof(int) * (*size));
	if (temp == NULL) {
		perror("Realloc failed");
		return 1;
	}
	temp[*size - 1] = value;
	*array = temp;
	return 0;
}

int pop(int **array, int *size) {
	if (*size == 0) {
		perror("Cannot pop empty array");
		return 1;
	}
		
		(*size)--;
	int *temp = realloc(*array, sizeof(int) * (*size));
	if (temp == NULL) {
		perror("Realloc failed");
		return 1;
	}
	*array = temp;
	return 0;
}

void concat(int **array1, int *size1, int **array2, int *size2) {
	int sizeSum = (*size1) + (*size2);
	int *temp = realloc(*array1, sizeof(int) * sizeSum);
	if (temp == NULL) {
		perror("Realloc failed");
		return;
	}
	
	for (int i = sizeSum - *size1 - 1; i < sizeSum; i++) {
		temp[i] = (*array2)[i - *size1];
	}

	*array1 = temp;
	*size1 = sizeSum;
}
