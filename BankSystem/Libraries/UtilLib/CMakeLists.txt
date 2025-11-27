project(UtilLib LANGUAGES CXX)

add_library(UtilLib STATIC
    src/Util.cpp
)

target_link_libraries(UtilLib PUBLIC DateTimeLib)

target_include_directories(UtilLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(UtilLib PUBLIC cxx_std_17)

if (MSVC)
    target_compile_options(UtilLib PRIVATE /W4)
else()
    target_compile_options(UtilLib PRIVATE -Wall -Wextra -Wpedantic)
endif()
