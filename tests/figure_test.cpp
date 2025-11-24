#include <iostream>
#include <cassert>
#include <cmath>
#include "figure.h"
#include "five.h"
#include "romb.h"
#include "trapez.h"

void test_point_constructor() {
    Point<double> p(1.0, 2.0);
    assert(p.x == 1.0);
    assert(p.y == 2.0);
    std::cout << "test_point_constructor PASSED" << std::endl;
}

void test_five_area() {
    Five<double> five = {
        {0, 0}, {1, 0}, {1.5, 1}, {0.5, 2}, {-0.5, 1}
    };
    double area = five.Area();
    assert(area > 0);
    std::cout << "test_five_area PASSED: " << area << std::endl;
}

void test_romb_area() {
    Rhomb<double> rhomb = {
        {0, 1}, {1, 0}, {0, -1}, {-1, 0}
    };
    double area = rhomb.Area();
    assert(std::abs(area - 2.0) < 1e-9);
    std::cout << "test_romb_area PASSED: " << area << std::endl;
}

void test_trapez_area() {
    Trapezoid<double> trapez = {
        {0, 0}, {2, 0}, {1.5, 1}, {0.5, 1}
    };
    double area = trapez.Area();
    assert(area > 0);
    std::cout << "test_trapez_area PASSED: " << area << std::endl;
}

void test_figure_centroid() {
    Five<double> five = {
        {0, 0}, {1, 0}, {1, 1}, {0, 1}, {0.5, 0.5}
    };
    Point<double> center = five.Centr();
    assert(center.x > 0 && center.y > 0);
    std::cout << "test_figure_centroid PASSED: (" << center.x << ", " << center.y << ")" << std::endl;
}