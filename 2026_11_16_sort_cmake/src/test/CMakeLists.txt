
set(TESTS
    bubble_sort_classic
    bubble_sort_no_swaped_opt
    bubble_sort_opt
    shaker_sort
    shaker_sort_opt
    odd_even_sort
    comb_sort
    selection_sort
    insert_sort
    insert_sort_binary_search
    shell_sort
    heap_sort
    quick_sort
    merge_sort
    intro_sort
    msd_sort
    lsd_sort
)
foreach(TEST_NAME ${TESTS})

    set(SOURCE_FILE test_${TEST_NAME}.cpp)

    add_executable(test_${TEST_NAME}
        ${SOURCE_FILE}
    )

    target_link_libraries(test_${TEST_NAME}
        PRIVATE
        gtest
        ${SORT_LIB}
    )

    add_custom_command(TARGET test_${TEST_NAME} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
        $<TARGET_FILE:sort>
        $<TARGET_FILE_DIR:test_${TEST_NAME}>
    )

    add_test(
        NAME test_${TEST_NAME}
        COMMAND test_${TEST_NAME}
    )

endforeach()
