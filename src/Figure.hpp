#pragma once
#include <iostream>
#include <cmath>

struct Point {
    double x, y;
};

class Figure {
public:
    virtual double area() const = 0;
    virtual Point center() const = 0;
    virtual void print() const = 0;
    virtual void read() = 0;

    operator double() const { return area(); }

    virtual ~Figure() {}
};
