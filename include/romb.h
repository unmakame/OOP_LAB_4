#pragma once

#include <initializer_list>
#include <stdexcept>
#include "figure.h"

template<class T> 
class Rhomb : public Figure<T> {
public:
    Rhomb();
    Rhomb(const std::initializer_list<Point<T>>& lst);
    ~Rhomb();
};

#include "romb.ipp"