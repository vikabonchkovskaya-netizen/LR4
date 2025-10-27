cmake_minimum_required(VERSION 3.30)

project(MyTasks LANGUAGES C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Подключаем заголовки
include_directories(include)

# === Основные задачи C++ ===
add_executable(task_1 src/main1.cpp src/task_1.cpp src/func_1.cpp)
add_executable(task_2 src/main2.cpp src/task_2.cpp src/func_2.cpp)
add_executable(task_3 src/main3.cpp src/task_3.cpp src/func_3.cpp)

# === Задача на C ===
add_executable(task_4 src/main4.c src/task_4.c src/func_4.c)
target_include_directories(task_4 PRIVATE include)

# === Подключение GoogleTest через FetchContent ===
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG release-1.12.1
)
FetchContent_MakeAvailable(googletest)

enable_testing()

# === Тесты C++ (без main.cpp!) ===
add_executable(test_task1 tests/test_task1.cpp src/func_1.cpp)
target_include_directories(test_task1 PRIVATE include)
target_link_libraries(test_task1 PRIVATE gtest_main)
include(GoogleTest)
gtest_discover_tests(test_task1)

add_executable(test_task2 tests/test_task2.cpp src/func_2.cpp)
target_include_directories(test_task2 PRIVATE include)
target_link_libraries(test_task2 PRIVATE gtest_main)
gtest_discover_tests(test_task2)

add_executable(test_task3 tests/test_task3.cpp src/func_3.cpp)
target_include_directories(test_task3 PRIVATE include)
target_link_libraries(test_task3 PRIVATE gtest_main)
gtest_discover_tests(test_task3)

add_executable(test_task4 tests/test_task4.cpp src/func_4.c)
target_include_directories(test_task4 PRIVATE include)
target_link_libraries(test_task4 PRIVATE gtest_main)
gtest_discover_tests(test_task4)