#include "gtest/gtest.h"
#include "../include/task2.h"

TEST(DiagonalTest, MainDiagonalSum) {
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    EXPECT_EQ(sumMainDiagonal(&arr[0][0], 3, 3), 1 + 5 + 9);
}

TEST(DiagonalTest, SecondaryDiagonalProduct) {
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    EXPECT_EQ(prodSecondaryDiagonal(&arr[0][0], 3, 3), 3 * 5 * 7);
}
