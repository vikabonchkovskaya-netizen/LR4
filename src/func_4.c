#include <limits.h>
#include "../include/task4.h"

// Макрос для преобразования 3D индексов в линейный массив
#define IDX(x, y, z, n) ((x)*(n)*(n) + (y)*(n) + (z))

int findMaxDiagonal(const int *cube, int n) {
    int maxSum = INT_MIN;
    int diagNum = 0;

    for (int d = 1; d <= 4; d++) {
        int sum = 0;
        for (int i = 0; i < n; i++) {
            switch(d) {
                case 1: // Диагональ 1: (0,0,0) → (n-1,n-1,n-1)
                    sum += cube[IDX(i, i, i, n)];
                    break;
                case 2: // Диагональ 2: (0,0,n-1) → (n-1,n-1,0)
                    sum += cube[IDX(i, i, n-1-i, n)];
                    break;
                case 3: // Диагональ 3: (0,n-1,0) → (n-1,0,n-1)
                    sum += cube[IDX(i, n-1-i, i, n)];
                    break;
                case 4: // Диагональ 4: (0,n-1,n-1) → (n-1,0,0)
                    sum += cube[IDX(i, n-1-i, n-1-i, n)];
                    break;
            }
        }
        if (sum > maxSum) {
            maxSum = sum;
            diagNum = d;
        }
    }

    return diagNum;
}