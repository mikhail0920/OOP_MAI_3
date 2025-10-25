#pragma once
#include "Figure.hpp"

class Trapezoid : public Figure {
private:
    Point a, b, c, d;
public:
    void read() override {
        std::cin >> a.x >> a.y >> b.x >> b.y >> c.x >> c.y >> d.x >> d.y;
    }

    double area() const override {
        return 0.5 * std::abs(
            (a.x*b.y + b.x*c.y + c.x*d.y + d.x*a.y) -
            (a.y*b.x + b.y*c.x + c.y*d.x + d.y*a.x)
        );
    }

    Point center() const override {
        Point p;
        p.x = (a.x + b.x + c.x + d.x) / 4.0;
        p.y = (a.y + b.y + c.y + d.y) / 4.0;
        return p;
    }

    void print() const override {
        std::cout << "Trapezoid: ";
        std::cout << "("<<a.x<<","<<a.y<<") ";
        std::cout << "("<<b.x<<","<<b.y<<") ";
        std::cout << "("<<c.x<<","<<c.y<<") ";
        std::cout << "("<<d.x<<","<<d.y<<")\n";
    }
};
