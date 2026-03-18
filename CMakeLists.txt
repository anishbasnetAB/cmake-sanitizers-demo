cmake_minimum_required(VERSION 3.17) # min cmake version required
project(number_analyzer) # name for this project

set(CMAKE_CXX_CLANG_TIDY
    clang-tidy;--checks=clang-analyzer-*,bugprone-*,modernize-*) # run clang-tidy on all targets
# Run clang-tidy with static analysis, bug detection, and modernization checks on all targets

add_executable(my_program # name of executable, and only include these below files
    main.cpp
    analyzer.cpp
)

#low cost so all the time
target_compile_options(my_program PRIVATE -Wall -Wextra) # catches warnings from the executable

#high cost so only in development
# Enable memory and undefined behavior sanitizers with debug symbols in Debug mode
if(CMAKE_BUILD_TYPE STREQUAL "Debug")
    # Inject sanitizer checks at compile time and link sanitizer runtime at link time
    target_compile_options(my_program PRIVATE -fsanitize=address,undefined -g)
    target_link_options(my_program PRIVATE -fsanitize=address,undefined)
endif()