add_library(sort SHARED
    sort.cpp
)

target_include_directories(sort PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}
)
