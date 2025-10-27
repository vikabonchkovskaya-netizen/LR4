#include "../include/task3.h"

// Функция для поворота квадратной матрицы на 90° по часовой стрелке
int** rotate90Clockwise(int** arr, int N) {
    int** rotated = new int*[N];
    for (int i = 0; i < N; ++i) {
        rotated[i] = new int[N];
        for (int j = 0; j < N; ++j) {
            rotated[i][j] = arr[N - j - 1][i];
        }
    }
    return rotated;
}

// Удобная функция для очистки динамически выделенной матрицы
void freeArray(int** arr, int N) {
    if (!arr) return;
    for (int i = 0; i < N; ++i) {
        delete[] arr[i];
    }
    delete[] arr;
}
