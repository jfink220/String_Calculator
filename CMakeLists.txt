cmake_minimum_required(VERSION 3.22.1)

project(string_calculator)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

Include(FetchContent)

FetchContent_Declare(
  Catch2
  GIT_REPOSITORY https://github.com/catchorg/Catch2.git
  GIT_TAG        v3.8.1
)

FetchContent_MakeAvailable(Catch2)

add_executable(string_calculator_test tests/string_calculator_test.cpp src/string_calculator.cpp)
add_executable(string_calculator_main main.cpp src/string_calculator.cpp)

target_link_libraries(string_calculator_test PRIVATE Catch2::Catch2WithMain)
