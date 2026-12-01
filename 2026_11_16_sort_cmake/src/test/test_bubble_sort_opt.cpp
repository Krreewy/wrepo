#include <gtest/gtest.h>
#include "sort.hpp"

TEST(BubbleSortOpt, UnsortedArray) {
    int arr[] = {7, 3, 5, 1, 9};
    const int size = 5;

    const int expected[] = {1, 3, 5, 7, 9};

    biv::bubble_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(BubbleSortOpt, DuplicateElements) {
    int arr[] = {4, 2, 4, 1, 2, 1};
    const int size = 6;

    const int expected[] = {1, 1, 2, 2, 4, 4};

    biv::bubble_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(BubbleSortOpt, NegativeElements) {
    int arr[] = {-5, 3, -1, 0, -10};
    const int size = 5;

    const int expected[] = {-10, -5, -1, 0, 3};

    biv::bubble_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
