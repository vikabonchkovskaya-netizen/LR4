#include "gtest/gtest.h"
#include "../include/task3.h"

TEST(RotateTest, 2x2Matrix) {
    int N = 2;
    int** arr = new int*[N];
    for (int i = 0; i < N; i++) arr[i] = new int[N];

    arr[0][0] = 1; arr[0][1] = 2;
    arr[1][0] = 3; arr[1][1] = 4;

    int** rotated = rotate90Clockwise(arr, N);

    EXPECT_EQ(rotated[0][0], 3);
    EXPECT_EQ(rotated[0][1], 1);
    EXPECT_EQ(rotated[1][0], 4);
    EXPECT_EQ(rotated[1][1], 2);

    freeArray(arr, N);
    freeArray(rotated, N);
}

TEST(RotateTest, 3x3Matrix) {
    int N = 3;
    int** arr = new int*[N];
    for (int i = 0; i < N; i++) arr[i] = new int[N];

    int counter = 1;
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            arr[i][j] = counter++;

    int** rotated = rotate90Clockwise(arr, N);

    EXPECT_EQ(rotated[0][0], 7);
    EXPECT_EQ(rotated[0][1], 4);
    EXPECT_EQ(rotated[0][2], 1);
    EXPECT_EQ(rotated[1][0], 8);
    EXPECT_EQ(rotated[1][1], 5);
    EXPECT_EQ(rotated[1][2], 2);
    EXPECT_EQ(rotated[2][0], 9);
    EXPECT_EQ(rotated[2][1], 6);
    EXPECT_EQ(rotated[2][2], 3);

    freeArray(arr, N);
    freeArray(rotated, N);
}