cmake_minimum_required(VERSION 3.14)
project(LR4)

set(CMAKE_CXX_STANDARD 17)

# Подключаем googletest
add_subdirectory(external/googletest)

# Создаем библиотеку из task.cpp
add_library(task_lib src/task.cpp)

# Создаем основной исполняемый файл
add_executable(main_exe src/main.cpp)
target_link_libraries(main_exe PRIVATE task_lib)

# Тесты
enable_testing()

add_executable(run_tests tests/test_task.cpp)
target_link_libraries(run_tests PRIVATE task_lib gtest_main)

include(GoogleTest)
gtest_discover_tests(run_tests)