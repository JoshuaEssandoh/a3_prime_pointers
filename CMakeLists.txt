
cmake_minimum_required( VERSION 3.10 )
project(a1_prime LANGUAGES CXX )


set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(prime main.cpp prime.hpp prime.cpp)
target_compile_options(prime PRIVATE -Werror -Wall)


Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.4.0
)

FetchContent_MakeAvailable(Catch2)

add_executable(my_test test.cpp prime.cpp)
target_link_libraries(my_test PRIVATE Catch2::Catch2WithMain)
target_compile_options(my_test PRIVATE -Werror -Wall -Wextra -Wconversion -Wnarrowing -Wpedantic -Wno-sign-compare -Wno-unused-variable)

