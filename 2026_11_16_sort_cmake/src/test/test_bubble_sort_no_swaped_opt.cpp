#include <gtest/gtest.h>
#include "sort.hpp"

TEST(BubbleSortNoSwapedOpt, WithoutEqualElements) {
    int arr[] = {8, 2, 5, 1, 11, 3};
    int expected[] = {1, 2, 3, 5, 8, 11};

    biv::bubble_sort_no_swaped_opt(arr, 6);

    for (int i = 0; i < 6; i++) {
        ASSERT_EQ(expected[i], arr[i]);
    }
}

TEST(BubbleSortNoSwapedOpt, WithEqualElements) {
    int arr[] = {4, 2, 4, 1, 2};
    int expected[] = {1, 2, 2, 4, 4};

    biv::bubble_sort_no_swaped_opt(arr, 5);

    for (int i = 0; i < 5; i++) {
        ASSERT_EQ(expected[i], arr[i]);
    }
}

TEST(BubbleSortNoSwapedOpt, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};

    biv::bubble_sort_no_swaped_opt(arr, 5);

    for (int i = 0; i < 5; i++) {
        ASSERT_EQ(i + 1, arr[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}