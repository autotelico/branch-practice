#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "utils.h"

int main(void) {
	int size1 = 5;
	int *arr1 = malloc(sizeof(int) * size1); 

	for (int i = 0; i < size1; i++) {
		arr1[i] = i + 1;
	}

	int size2 = 8;
	int *arr2 = malloc(sizeof(int) * size2);
	
	for (int i = 0; i < size2; i++) {
		arr2[i] = i + 1 + size1;
	}

	printArr(arr1, size1);
	printArr(arr2, size2);
	concat(&arr1, &size1, &arr2, &size2);
	printArr(arr1, size1);

	free(arr1);
	free(arr2);

	return 0;
}
