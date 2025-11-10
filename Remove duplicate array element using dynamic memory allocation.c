#include <stdio.h>
#include <stdlib.h>
int* removeDuplicates(int arr[], int size, int* newSize) {
    int* isDuplicate = (int*)calloc(size, sizeof(int));
    int count = 0;
    for (int i = 0; i < size; ++i) {
        if (!isDuplicate[i]) {
            ++count;
            for (int j = i + 1; j < size; ++j) {
                if (arr[i] == arr[j]) {
                    isDuplicate[j] = 1;
                }
            }
        }
    }
    int* uniqueArray = (int*)malloc(count * sizeof(int));
    if (!uniqueArray) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    int index = 0;
    for (int i = 0; i < size; ++i) {
        if (!isDuplicate[i]) {
            uniqueArray[index++] = arr[i];
        }
    }
    free(isDuplicate);
    *newSize = count;
    return uniqueArray;
}
int main() {
    int originalArray[] = {1, 2, 3, 4, 2, 5, 6, 1, 3};
    int size = sizeof(originalArray) / sizeof(originalArray[0]);
    int newSize;
    int* uniqueArray = removeDuplicates(originalArray, size, &newSize);
    printf("Original Array: ");
    for (int i = 0; i < size; ++i) {
        printf("%d ", originalArray[i]);
    }

    printf("\nUnique Array: ");
    for (int i = 0; i < newSize; ++i) {
        printf("%d ", uniqueArray[i]);
    }
    free(uniqueArray);
    return 0;
}
