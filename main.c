#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "utils.h"

int main(void) {
	int myArrSize = 4;
	int *myArr = malloc(sizeof(int) * myArrSize); 

	for (int i = 0; i < myArrSize; i++) {
		myArr[i] = i + 1;
	}

	int *myArrPtr = myArr;
	int **myArrPtrPtr = &myArrPtr;
	push(5, &myArrPtr, &myArrSize);
	push(6, &myArrPtr, &myArrSize);
	pop(&myArrPtr, &myArrSize);
	printArr(myArr, myArrSize);

	return 0;
}
