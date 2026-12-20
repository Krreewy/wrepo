#include <gtest/gtest.h>
#include "sort.hpp"

TEST(MSDSort, without_equal_elemens) {
    int actual[] = {1, 8, 2, 5, 3, 11};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 2, 3, 5, 8, 11};

    biv::msd_sort(actual, 0, actual_size - 1, 2);

    for (int i = 0; i < actual_size; i++) {
        ASSERT_EQ(expected[i], actual[i])
            << "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
            << i << ": "
            << "есть " << actual[i]
            << ", а должен быть " << expected[i];
    }
}

TEST(MSDSort, DuplicateElements) {
    int actual[] = {4, 2, 4, 1, 2, 1};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {1, 1, 2, 2, 4, 4};

    biv::msd_sort(actual, 0, actual_size - 1, 2);

    for (int i = 0; i < actual_size; i++) {
        ASSERT_EQ(expected[i], actual[i])
            << "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
            << i << ": "
            << "есть " << actual[i]
            << ", а должен быть " << expected[i];
    }
}

TEST(MSDSort, ZeroAndDifferentDigitLengths) {
    int actual[] = {0, 305, 10, 5, 305, 100, 1, 50};
    const int actual_size = sizeof(actual) / sizeof(actual[0]);
    int expected[] = {0, 1, 5, 10, 50, 100, 305, 305};

    biv::msd_sort(actual, 0, actual_size - 1, 2);

    for (int i = 0; i < actual_size; i++) {
        ASSERT_EQ(expected[i], actual[i])
            << "Массив ожидаемый и отсортировнный отличаются в элементе с индексом "
            << i << ": "
            << "есть " << actual[i]
            << ", а должен быть " << expected[i];
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}