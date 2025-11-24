#pragma once

#include <cstddef>
#include <stdexcept>
#include <initializer_list>
#include <memory>

template<class T>
class Array {
private:
    size_t size_array;
    size_t capacity;
    std::unique_ptr<T[]> data_array;

public:
    Array();
    Array(size_t n);
    Array(const std::initializer_list<T>& lst);
    Array(const Array<T>& other);
    ~Array();

    void push(const T& value);
    T pop();
    void resize(size_t newsize);
    void clear();
    size_t size() const;

    T& operator[](size_t index);
    const T& operator[](size_t index) const;
    Array<T>& operator=(const Array<T>& other);
};

#include "array.ipp"