#include <stdio.h>
#include <stdlib.h>
#include "array.h"

int push(int value, int **array, int *size) {
	int *temp = realloc(*array, sizeof(int) * (*size + 1));
	if (temp == NULL) {
		perror("Realloc failed");
		return 1;
	}
	temp[*size] = value;
	(*size)++;
	*array = temp;
	return 0;
}

int pop(int **array, int *size) {
	if (*size == 0) {
		perror("Cannot pop empty array");
		return 1;
	}

	if (*size < 0) {
		perror("Invalid array size");
		return 1;
	}

	(*size)--;
	
	// Free array if new size is 0
	if (*size == 0) {
		free(*array);
		*array = NULL;
		return 0;
	}	

	int *temp = realloc(*array, sizeof(int) * (*size));
	if (temp == NULL) {
		perror("Realloc failed");
		return 1;
	}
	*array = temp;
	return 0;
}

int concat(int **array1, int *size1, int **array2, int *size2) {
	if (*size2 == 0) {
		return 0;
	}

	int sizeSum = (*size1) + (*size2);
	int *temp = realloc(*array1, sizeof(int) * sizeSum);
	if (temp == NULL) {
		perror("Realloc failed");
		return 1;
	}
	
	for (int i = sizeSum - *size2; i < sizeSum; i++) {
		temp[i] = (*array2)[i - *size1];
	}

	*array1 = temp;
	*size1 = sizeSum;

	return 0;
}
