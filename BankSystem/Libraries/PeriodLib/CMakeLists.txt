project(PeriodLib LANGUAGES CXX)

add_library(PeriodLib STATIC
    src/Period.cpp
)

target_link_libraries(PeriodLib PUBLIC DateTimeLib)

target_include_directories(PeriodLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(PeriodLib PUBLIC cxx_std_17)

if (MSVC)
    target_compile_options(PeriodLib PRIVATE /W4)
else()
    target_compile_options(PeriodLib PRIVATE -Wall -Wextra -Wpedantic)
endif()
