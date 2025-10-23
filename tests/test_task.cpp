#include <gtest/gtest.h>
#include "../src/task.h"

TEST(UniqueElementsTest, Basic) {
    int arr[] = {1, 2, 2, 3, 4, 4};
    int result[6];
    int count = getUniqueElements(arr, 6, result);
    int expected[] = {1, 3};
    ASSERT_EQ(count, 2);
    for (int i = 0; i < count; i++)
        EXPECT_EQ(result[i], expected[i]);
}

TEST(UniqueElementsTest, AllUnique) {
    int arr[] = {5, 6, 7};
    int result[3];
    int count = getUniqueElements(arr, 3, result);
    int expected[] = {5, 6, 7};
    ASSERT_EQ(count, 3);
    for (int i = 0; i < count; i++)
        EXPECT_EQ(result[i], expected[i]);
}

TEST(UniqueElementsTest, NoUnique) {
    int arr[] = {1, 1, 2, 2};
    int result[4];
    int count = getUniqueElements(arr, 4, result);
    EXPECT_EQ(count, 0);
}