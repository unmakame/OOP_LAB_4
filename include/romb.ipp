#pragma once

#include "romb.h"

template<class T>
Rhomb<T>::Rhomb() : Figure<T>(4) {}

template<class T>
Rhomb<T>::Rhomb(const std::initializer_list<Point<T>>& lst) : Figure<T>(lst) {
    if (lst.size() != 4) {
        throw std::invalid_argument("Rhomb must have exactly 4 points");
    }
}

template<class T>
Rhomb<T>::~Rhomb() = default;