project(InputValidateLib LANGUAGES CXX)

add_library(InputValidateLib STATIC
    src/InputValidate.cpp
)

target_link_libraries(InputValidateLib PUBLIC PeriodLib)

target_include_directories(InputValidateLib PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(InputValidateLib PUBLIC cxx_std_17)

if (MSVC)
    target_compile_options(InputValidateLib PRIVATE /W4)
else()
    target_compile_options(InputValidateLib PRIVATE -Wall -Wextra -Wpedantic)
endif()
