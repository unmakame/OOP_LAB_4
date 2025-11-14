cmake_minimum_required(VERSION 3.10)
project(OOP_LAV_4)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Основная программа
add_executable(main
    src/main.cpp
    include/array.h
    include/array.ipp
    include/figure.h
    include/figure.ipp
    include/point.h
    include/point.ipp
    include/five.h
    include/five.ipp
    include/romb.h
    include/romb.ipp
    include/trapez.h
    include/trapez.ipp
)

target_include_directories(main PRIVATE include)

# Тесты - компилируем все .cpp файлы отдельно
add_executable(tests
    tests/tests.cpp
    tests/array_test.cpp
    tests/figure_test.cpp
)

target_include_directories(tests PRIVATE include)