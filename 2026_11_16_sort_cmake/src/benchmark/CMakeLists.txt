add_executable(benchmark
    main.cpp
)

target_link_libraries(benchmark
    PRIVATE
    ${SORT_LIB}
)

add_custom_command(TARGET benchmark POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    $<TARGET_FILE:sort>
    $<TARGET_FILE_DIR:benchmark>
)