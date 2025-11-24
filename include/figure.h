#pragma once

#include<iostream>
#include <sstream>
#include<initializer_list>
#include<cmath>
#include<memory>

#include "array.h"
#include "point.h"

template<class T> class Figure;

template<class T>
bool operator==(const Figure<T>&, const Figure<T>&);

template<class T>
bool operator!=(const Figure<T>&, const Figure<T>&);

template<class T>
std::istream& operator>>(std::istream&, Figure<T>&);

template<class T>
std::ostream& operator<<(std::ostream&, Figure<T>&);

template<class T> class Figure {
private:
    Array<Point<T>> points;

public:
    long double Area();
    Point<T> Centr();

    Figure(size_t n);
    Figure(const std::initializer_list<Point<T>>& lst);

    friend bool operator== <>(const Figure<T>&, const Figure<T>&);
    friend bool operator!= <>(const Figure<T>&, const Figure<T>&);

    friend std::istream& operator>> <>(std::istream&, Figure<T>&);
    friend std::ostream& operator<< <>(std::ostream&, Figure<T>&);

    void ReadPoints(std::istream& is);
    void PrintPoints(std::ostream& os);

protected:
    long double CalcArea(const Array<Point<T>>& t) const;
    Point<T> CalcCentr(const Array<Point<T>>& t) const;
    size_t getSize() const { return points.size(); }
    const Point<T>& getPoint(size_t index) const { return points[index]; }
};

#include "figure.ipp"