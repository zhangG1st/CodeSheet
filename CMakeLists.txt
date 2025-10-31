cmake_minimum_required(VERSION 3.22)
project(CodeSheet)

set(CMAKE_CXX_STANDARD 14)

add_executable(CodeSheet
        algorithm/dataStructure/sort/selectSort/SelectSort.cpp)

add_executable(SelectSort algorithm/dataStructure/sort/selectSort/SelectSort.cpp)
add_executable(QuickSort algorithm/dataStructure/sort/exchangeSort/QuickSort.cpp)