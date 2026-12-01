
add_executable(benchmark
    main.cpp
)

target_link_libraries(benchmark
    PRIVATE
    ${SORT_LIB}
)
