
#include <gtest/gtest.h>
#include "sort.hpp"

// Тест 1. Обычный неотсортированный массив
TEST(BubbleSortNoSwapedOpt, UnsortedArray) {
    int arr[] = {5, 2, 8, 1, 3};
    const int size = 5;

    const int expected[] = {1, 2, 3, 5, 8};

    biv::bubble_sort_no_swaped_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

// Тест 2. Уже отсортированный массив
TEST(BubbleSortNoSwapedOpt, SortedArray) {
    int arr[] = {1, 2, 3, 4, 5};
    const int size = 5;

    const int expected[] = {1, 2, 3, 4, 5};

    biv::bubble_sort_no_swaped_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

// Тест 3. Массив в обратном порядке
TEST(BubbleSortNoSwapedOpt, ReverseSortedArray) {
    int arr[] = {5, 4, 3, 2, 1};
    const int size = 5;

    const int expected[] = {1, 2, 3, 4, 5};

    biv::bubble_sort_no_swaped_opt(arr, size);

    for (int i = 0; i < size; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
