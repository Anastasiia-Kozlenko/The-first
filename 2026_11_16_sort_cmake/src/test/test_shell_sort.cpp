#include <gtest/gtest.h>
#include "sort.hpp"

TEST(ShellSort, WithoutEqualElements) {
    int arr[] = {8, 2, 5, 1, 11, 3};
    int expected[] = {1, 2, 3, 5, 8, 11};

    biv::shell_sort(arr, 6);

    for (int i = 0; i < 6; i++) {
        ASSERT_EQ(expected[i], arr[i]);
    }
}

TEST(ShellSort, WithEqualElements) {
    int arr[] = {4, 2, 4, 1, 2};
    int expected[] = {1, 2, 2, 4, 4};

    biv::shell_sort(arr, 5);

    for (int i = 0; i < 5; i++) {
        ASSERT_EQ(expected[i], arr[i]);
    }
}

TEST(ShellSort, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};

    biv::shell_sort(arr, 5);

    for (int i = 0; i < 5; i++) {
        ASSERT_EQ(i + 1, arr[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}