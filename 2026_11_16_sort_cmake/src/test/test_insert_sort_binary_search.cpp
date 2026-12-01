#include <gtest/gtest.h>
#include "sort.hpp"

TEST(InsertSortBinarySearch, UnsortedArray) {
    int arr[] = {8, 3, 5, 1, 9, 2};
    const int size = 6;
    const int expected[] = {1, 2, 3, 5, 8, 9};

    biv::insert_sort_binary_search(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(InsertSortBinarySearch, DuplicateElements) {
    int arr[] = {4, 2, 4, 1, 2, 1};
    const int size = 6;
    const int expected[] = {1, 1, 2, 2, 4, 4};

    biv::insert_sort_binary_search(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(InsertSortBinarySearch, NegativeElements) {
    int arr[] = {-5, 3, -1, 0, -10};
    const int size = 5;
    const int expected[] = {-10, -5, -1, 0, 3};

    biv::insert_sort_binary_search(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
