add_library(design_pattern_lib
    src/add.cpp
)

target_include_directories(design_pattern_lib
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)