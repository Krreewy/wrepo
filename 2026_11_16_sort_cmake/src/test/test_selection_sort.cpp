#include <gtest/gtest.h>
#include "sort.hpp"

TEST(SelectionSort, UnsortedArray) {
    int arr[] = {7, 4, 9, 1, 5, 2};
    const int size = 6;
    const int expected[] = {1, 2, 4, 5, 7, 9};

    biv::selection_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(SelectionSort, DuplicateElements) {
    int arr[] = {5, 2, 5, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 5, 5};

    biv::selection_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(SelectionSort, NegativeElements) {
    int arr[] = {-8, 3, -2, 0, -5};
    const int size = 5;
    const int expected[] = {-8, -5, -2, 0, 3};

    biv::selection_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
