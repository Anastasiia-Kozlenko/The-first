#include <gtest/gtest.h>
#include "sort.hpp"

TEST(MsdSortTest, WithoutEqualElements) {
    int arr[] = {81, 2, 45, 10, 11, 3};
    int expected[] = {2, 3, 10, 11, 45, 81};

    biv::msd_sort(arr, 6);

    for (int i = 0; i < 6; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(MsdSortTest, WithEqualElements) {
    int arr[] = {40, 2, 40, 10, 2};
    int expected[] = {2, 2, 10, 40, 40};

    biv::msd_sort(arr, 5);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(MsdSortTest, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};
    int expected[] = {1, 2, 3, 4, 5};

    biv::msd_sort(arr, 5);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}