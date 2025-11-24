#include <iostream>
#include <cassert>
#include "../include/array.h"

void test_array_constructor() {
    Array<int> arr;
    assert(arr.size() == 0);
    std::cout << "test_array_constructor PASSED" << std::endl;
}

void test_array_push() {
    Array<int> arr;
    arr.push(1);
    arr.push(2);
    arr.push(3);
    assert(arr.size() == 3);
    assert(arr[0] == 1);
    assert(arr[1] == 2);
    assert(arr[2] == 3);
    std::cout << "test_array_push PASSED" << std::endl;
}

void test_array_pop() {
    Array<int> arr;
    arr.push(1);
    arr.push(2);
    arr.push(3);
    assert(arr.pop() == 3);
    assert(arr.size() == 2);
    assert(arr.pop() == 2);
    assert(arr.size() == 1);
    std::cout << "test_array_pop PASSED" << std::endl;
}

void test_array_clear() {
    Array<int> arr;
    arr.push(1);
    arr.push(2);
    arr.push(3);
    arr.clear();
    assert(arr.size() == 0);
    std::cout << "test_array_clear PASSED" << std::endl;
}

void test_array_copy() {
    Array<int> arr1;
    arr1.push(1);
    arr1.push(2);
    arr1.push(3);
    
    Array<int> arr2 = arr1;
    assert(arr2.size() == 3);
    assert(arr2[0] == 1);
    assert(arr2[1] == 2);
    assert(arr2[2] == 3);
    std::cout << "test_array_copy PASSED" << std::endl;
}