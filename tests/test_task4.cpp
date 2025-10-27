#include <gtest/gtest.h>
extern "C" {
    #include "task4.h"
}

// Тест 1: куб 1×1
TEST(CubeDiagonalTest, OneElement) {
    int cube[1] = {5};
    EXPECT_EQ(findMaxDiagonal(cube, 1), 1);
}

// Тест 2: куб 2×2, все элементы равны
TEST(CubeDiagonalTest, TwoByTwoEqual) {
    int cube[8] = {1,1,1,1,1,1,1,1};
    EXPECT_EQ(findMaxDiagonal(cube, 2), 1);
}

// Тест 3: максимальная диагональ №4
TEST(CubeDiagonalTest, FourthDiagonalMax) {
    int cube[8] = {1,1,1,10,20,1,1,1}; // элементы 3 и 4 = 10 и 20 → сумма 30
    EXPECT_EQ(findMaxDiagonal(cube, 2), 4);
}

// Тест 4: куб 3×3, диагональ 2 имеет максимум
TEST(CubeDiagonalTest, SecondDiagonalMax) {
    int n = 3;
    int cube[27];
    for (int i = 0; i < 27; ++i) cube[i] = 1;

    // Диагональ 2: (0,0,2) и (1,1,1) и (2,2,0)
    cube[n*n*0 + 0*n + (n-1)] = 5; // (0,0,2)
    cube[n*n*1 + 1*n + 1] = 5;     // (1,1,1)
    cube[n*n*2 + 2*n + 0] = 5;     // (2,2,0)

    EXPECT_EQ(findMaxDiagonal(cube, n), 2);
}