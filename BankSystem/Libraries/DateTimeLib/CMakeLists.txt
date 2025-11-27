project(DateTimeLib LANGUAGES CXX)

add_library(DateTimeLib STATIC
    src/DateTime.cpp
)

target_link_libraries(DateTimeLib PUBLIC StringLib)

target_include_directories(DateTimeLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(DateTimeLib PUBLIC cxx_std_17)

if (MSVC)
    target_compile_options(DateTimeLib PRIVATE /W4)
else()
    target_compile_options(DateTimeLib PRIVATE -Wall -Wextra -Wpedantic)
endif()
