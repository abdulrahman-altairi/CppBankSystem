project(StringLib LANGUAGES CXX)

add_library(StringLib STATIC
    src/String.cpp
)

target_include_directories(StringLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(StringLib PUBLIC cxx_std_17)
