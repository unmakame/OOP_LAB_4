#pragma once

#include "array.h"

template<class T>
Array<T>::Array() : size_array(0), capacity(1), data_array(std::make_unique<T[]>(capacity)) {}

template<class T>
Array<T>::Array(size_t n) : size_array(n), capacity(n > 0 ? 4 * n : 1), data_array(std::make_unique<T[]>(capacity)) {
    for (size_t i = 0; i < size_array; ++i) {
        data_array[i] = T();
    }
}

template<class T>
Array<T>::Array(const std::initializer_list<T>& lst) : size_array(lst.size()), capacity(lst.size() > 0 ? 4 * lst.size() : 1), data_array(std::make_unique<T[]>(capacity)) {
    size_t i = 0;
    for (const auto& item : lst) {
        data_array[i++] = item;
    }
}

template<class T>
Array<T>::Array(const Array<T>& other) : size_array(other.size_array), capacity(other.capacity), data_array(std::make_unique<T[]>(capacity)) {
    for (size_t i = 0; i < size_array; ++i) {
        data_array[i] = other.data_array[i];
    }
}

template<class T>
Array<T>::~Array() = default;

template<class T>
void Array<T>::push(const T& value) {
    if (size_array == capacity) {
        resize(2 * capacity);
    }
    data_array[size_array++] = value;
}

template<class T>
T Array<T>::pop() {
    if (size_array == 0) {
        throw std::out_of_range("Array is empty");
    }
    return data_array[--size_array];
}

template<class T>
void Array<T>::resize(size_t newsize) {
    if (newsize < size_array) {
        size_array = newsize;
    }
    
    std::unique_ptr<T[]> new_data = std::make_unique<T[]>(newsize);
    for (size_t i = 0; i < size_array; ++i) {
        new_data[i] = std::move(data_array[i]);
    }
    
    data_array = std::move(new_data);
    capacity = newsize;
}

template<class T>
void Array<T>::clear() {
    size_array = 0;
}

template<class T>
size_t Array<T>::size() const {
    return size_array;
}

template<class T>
T& Array<T>::operator[](size_t index) {
    if (index >= size_array) {
        throw std::out_of_range("Index out of range");
    }
    return data_array[index];
}

template<class T>
const T& Array<T>::operator[](size_t index) const {
    if (index >= size_array) {
        throw std::out_of_range("Index out of range");
    }
    return data_array[index];
}

template<class T>
Array<T>& Array<T>::operator=(const Array<T>& other) {
    if (this != &other) {
        size_array = other.size_array;
        capacity = other.capacity;
        data_array = std::make_unique<T[]>(capacity);
        for (size_t i = 0; i < size_array; ++i) {
            data_array[i] = other.data_array[i];
        }
    }
    return *this;
}