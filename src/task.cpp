#include "task.h"

int getUniqueElements(const int arr[], int size, int result[]) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        bool isUnique = true;
        for (int j = 0; j < size; j++) {
            if (i != j && arr[i] == arr[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique) {
            result[count++] = arr[i];
        }
    }
    return count; // количество уникальных элементов
}