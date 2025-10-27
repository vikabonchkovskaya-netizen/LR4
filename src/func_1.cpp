#include "../include/task1.h"

int findUniqueElements(const int* arr, int size, int* outArray) {
    int uniqueCount = 0;

    for (int i = 0; i < size; i++) {
        bool isUnique = true;
        for (int j = 0; j < size; j++) {
            if (i != j && arr[i] == arr[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            outArray[uniqueCount++] = arr[i];
        }
    }

    return uniqueCount;
}
