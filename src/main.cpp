#include <iostream>
#include "task.h"

int main() {
    int k;
    std::cout << "Vvedite kolichestvo elementov: ";
    std::cin >> k;

    int arr[k];
    std::cout << "Vvedite " << k << " chisel:\n";
    for (int i = 0; i < k; i++)
        std::cin >> arr[i];

    int unique[k]; // массив для уникальных элементов
    int uniqueCount = getUniqueElements(arr, k, unique);

    std::cout << "Nepovtoryayushchiyesya elementy: ";
    if (uniqueCount == 0) std::cout << "otsytstvyut";
    else {
        for (int i = 0; i < uniqueCount; i++)
            std::cout << unique[i] << " ";
    }
    std::cout << std::endl;
}