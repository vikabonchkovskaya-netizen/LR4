#include "gtest/gtest.h"
#include "task1.h"


TEST(FindUniqueElementsTest, NoDuplicates) {
    int arr[] = {1, 2, 3, 4, 5};
    int result[5];
    int expected[] = {1, 2, 3, 4, 5};
    int count = findUniqueElements(arr, 5, result);

    EXPECT_EQ(count, 5);
    for (int i = 0; i < count; i++) {
        EXPECT_EQ(result[i], expected[i]);
    }
}

TEST(FindUniqueElementsTest, SomeDuplicates) {
    int arr[] = {1, 2, 2, 3, 4, 4, 5};
    int result[7];
    int expected[] = {1, 3, 5};
    int count = findUniqueElements(arr, 7, result);

    EXPECT_EQ(count, 3);
    for (int i = 0; i < count; i++) {
        EXPECT_EQ(result[i], expected[i]);
    }
}

TEST(FindUniqueElementsTest, AllDuplicates) {
    int arr[] = {2, 2, 3, 3, 4, 4};
    int result[6];
    int count = findUniqueElements(arr, 6, result);

    EXPECT_EQ(count, 0);
}

TEST(FindUniqueElementsTest, EmptyArray) {
    int arr[] = {};
    int result[0];
    int count = findUniqueElements(arr, 0, result);

    EXPECT_EQ(count, 0);
}

TEST(FindUniqueElementsTest, SingleElement) {
    int arr[] = {42};
    int result[1];
    int count = findUniqueElements(arr, 1, result);

    EXPECT_EQ(count, 1);
    EXPECT_EQ(result[0], 42);
}
