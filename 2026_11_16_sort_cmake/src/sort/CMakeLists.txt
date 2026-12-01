add_library(sort SHARED
    sort.cpp
)

target_include_directories(sort PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)

set_target_properties(sort PROPERTIES
    CXX_STANDARD 17
    CXX_STANDARD_REQUIRED ON
)