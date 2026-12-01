#include <gtest/gtest.h>
#include "sort.hpp"

TEST(CombSort, UnsortedArray) {
    int arr[] = {9, 4, 7, 1, 5, 2};
    const int size = 6;
    const int expected[] = {1, 2, 4, 5, 7, 9};

    biv::comb_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(CombSort, DuplicateElements) {
    int arr[] = {6, 2, 6, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 6, 6};

    biv::comb_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(CombSort, NegativeElements) {
    int arr[] = {-3, 8, -10, 0, 4};
    const int size = 5;
    const int expected[] = {-10, -3, 0, 4, 8};

    biv::comb_sort(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
