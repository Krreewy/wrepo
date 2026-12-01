#include <gtest/gtest.h>
#include "sort.hpp"

TEST(ShakerSort, UnsortedArray) {
    int arr[] = {5, 1, 4, 2, 8, 3};
    const int size = 6;
    const int expected[] = {1, 2, 3, 4, 5, 8};

    biv::shaker_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(ShakerSort, DuplicateElements) {
    int arr[] = {4, 2, 4, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 4, 4};

    biv::shaker_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(ShakerSort, NegativeElements) {
    int arr[] = {-5, 3, -1, 0, -10};
    const int size = 5;
    const int expected[] = {-10, -5, -1, 0, 3};

    biv::shaker_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
