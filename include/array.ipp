#pragma once

#include "array.h"

template<class T>
Array<T>::Array() : sz(0), cap(1), v(new std::unique_ptr<T>[cap]) {}

template<class T>
Array<T>::Array(size_t n) : sz(n), cap(n > 0 ? 4 * n : 1), v(new std::unique_ptr<T>[cap]) {
    for (size_t i = 0; i < sz; ++i) {
        v[i] = std::make_unique<T>();
    }
}

template<class T>
Array<T>::Array(const std::initializer_list<T>& lst) : sz(lst.size()), cap(lst.size() > 0 ? 4 * lst.size() : 1), v(new std::unique_ptr<T>[cap]) {
    size_t i = 0;
    for (const auto& item : lst) {
        v[i++] = std::make_unique<T>(item);
    }
}

template<class T>
Array<T>::Array(const Array<T>& other) : sz(other.sz), cap(other.cap), v(new std::unique_ptr<T>[cap]) {
    for (size_t i = 0; i < sz; ++i) {
        v[i] = std::make_unique<T>(*other.v[i]);
    }
}

template<class T>
Array<T>::~Array() {
    delete[] v;
}

template<class T>
void Array<T>::push(const T& value) {
    if (sz == cap) {
        resize(2 * cap);
    }
    v[sz++] = std::make_unique<T>(value);
}

template<class T>
T Array<T>::pop() {
    if (sz == 0) {
        throw std::out_of_range("Array is empty");
    }
    T value = *v[--sz];
    v[sz].reset();
    return value;
}

template<class T>
void Array<T>::resize(size_t newsize) {
    if (newsize < sz) {
        for (size_t i = newsize; i < sz; ++i) {
            v[i].reset();
        }
        sz = newsize;
    }
    std::unique_ptr<T>* new_v = new std::unique_ptr<T>[newsize];
    for (size_t i = 0; i < sz; ++i) {
        new_v[i] = std::move(v[i]);
    }
    for (size_t i = sz; i < newsize; ++i) {
        new_v[i] = std::make_unique<T>();
    }
    delete[] v;
    v = new_v;
    cap = newsize;
}

template<class T>
void Array<T>::clear() {
    for (size_t i = 0; i < sz; ++i) {
        v[i].reset();
    }
    sz = 0;
}

template<class T>
size_t Array<T>::size() const {
    return sz;
}

template<class T>
T& Array<T>::operator[](size_t index) {
    if (index >= sz) {
        throw std::out_of_range("Index out of range");
    }
    return *v[index];
}

template<class T>
const T& Array<T>::operator[](size_t index) const {
    if (index >= sz) {
        throw std::out_of_range("Index out of range");
    }
    return *v[index];
}

template<class T>
Array<T>& Array<T>::operator=(const Array<T>& other) {
    if (this != &other) {
        delete[] v;
        sz = other.sz;
        cap = other.cap;
        v = new std::unique_ptr<T>[cap];
        for (size_t i = 0; i < sz; ++i) {
            v[i] = std::make_unique<T>(*other.v[i]);
        }
    }
    return *this;
}