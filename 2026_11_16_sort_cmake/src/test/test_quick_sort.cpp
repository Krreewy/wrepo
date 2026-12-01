#include <gtest/gtest.h>
#include "sort.hpp"

TEST(QuickSort, UnsortedArray) {
    int arr[] = {9, 4, 7, 1, 5, 2, 8, 3};
    const int size = 8;
    const int expected[] = {1, 2, 3, 4, 5, 7, 8, 9};

    biv::quick_sort(arr, 0, size - 1);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(QuickSort, DuplicateElements) {
    int arr[] = {6, 2, 6, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 6, 6};

    biv::quick_sort(arr, 0, size - 1);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(QuickSort, NegativeElements) {
    int arr[] = {-3, 8, -10, 0, 4, -1};
    const int size = 6;
    const int expected[] = {-10, -3, -1, 0, 4, 8};

    biv::quick_sort(arr, 0, size - 1);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
