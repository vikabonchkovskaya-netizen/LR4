#include "../include/task2.h"
int sumMainDiagonal(int* arr, int M, int N) {
    int sum = 0;
    for (int i = 0; i < M && i < N; i++) {
        sum += arr[i * N + i]; // индекс элемента arr[i][i] в линейном массиве
    }
    return sum;
}

// Функция для произведения побочной диагонали
int prodSecondaryDiagonal(int* arr, int M, int N) {
    int prod = 1;
    for (int i = 0; i < M && i < N; i++) {
        prod *= arr[i * N + (N - 1 - i)]; // индекс элемента arr[i][N-1-i] в линейном массиве
    }
    return prod;
}