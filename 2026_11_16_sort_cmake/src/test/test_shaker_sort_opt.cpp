#include <gtest/gtest.h>
#include "sort.hpp"

TEST(ShakerSortOpt, UnsortedArray) {
    int arr[] = {7, 3, 5, 1, 9, 2};
    const int size = 6;
    const int expected[] = {1, 2, 3, 5, 7, 9};

    biv::shaker_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(ShakerSortOpt, DuplicateElements) {
    int arr[] = {4, 2, 4, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 4, 4};

    biv::shaker_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(ShakerSortOpt, ReverseSortedArray) {
    int arr[] = {5, 4, 3, 2, 1};
    const int size = 5;
    const int expected[] = {1, 2, 3, 4, 5};

    biv::shaker_sort_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
