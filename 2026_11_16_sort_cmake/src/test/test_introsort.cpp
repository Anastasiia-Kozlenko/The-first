#include <gtest/gtest.h>
#include "sort.hpp"

TEST(IntrosortTest, WithoutEqualElements) {
    int arr[] = {8, 2, 5, 1, 11, 3};
    int expected[] = {1, 2, 3, 5, 8, 11};

    biv::introsort(arr, 6);

    for (int i = 0; i < 6; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(IntrosortTest, WithEqualElements) {
    int arr[] = {4, 2, 4, 1, 2};
    int expected[] = {1, 2, 2, 4, 4};

    biv::introsort(arr, 5);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

TEST(IntrosortTest, AlreadySorted) {
    int arr[] = {1, 2, 3, 4, 5};
    int expected[] = {1, 2, 3, 4, 5};

    biv::introsort(arr, 5);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(arr[i], expected[i]);
    }
}

int main(int argc, char** argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}