set(SORT_TESTS
    bubble_sort_classic
    bubble_sort_no_swaped_opt
    bubble_sort_last_swap_opt
    shaker_sort
    shaker_sort_right_opt
    odd_even_sort
    comb_sort
    selection_sort
    insertion_sort
    insertion_sort_binary
    shell_sort
    quick_sort
    merge_sort
    heap_sort
    introsort
    msd_sort
    lsd_sort
)

foreach(TEST_NAME IN LISTS SORT_TESTS)
    add_executable(test_${TEST_NAME} test_${TEST_NAME}.cpp)

    target_link_libraries(test_${TEST_NAME}
        PRIVATE
        GTest::gtest
        sort
    )

    add_test(
        NAME test_${TEST_NAME}
        COMMAND test_${TEST_NAME}
    )
endforeach()