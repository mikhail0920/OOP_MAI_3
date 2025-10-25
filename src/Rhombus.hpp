#pragma once
#include "Figure.hpp"

class Rhombus : public Figure {
private:
    Point a, b, c, d;
public:
    void read() override {
        std::cin >> a.x >> a.y >> b.x >> b.y >> c.x >> c.y >> d.x >> d.y;
    }

    double area() const override {
        double d1 = std::sqrt((c.x - a.x)*(c.x - a.x) + (c.y - a.y)*(c.y - a.y));
        double d2 = std::sqrt((d.x - b.x)*(d.x - b.x) + (d.y - b.y)*(d.y - b.y));
        return 0.5 * d1 * d2;
    }

    Point center() const override {
        Point p;
        p.x = (a.x + b.x + c.x + d.x) / 4.0;
        p.y = (a.y + b.y + c.y + d.y) / 4.0;
        return p;
    }

    void print() const override {
        std::cout << "Rhombus: ";
        std::cout << "("<<a.x<<","<<a.y<<") ";
        std::cout << "("<<b.x<<","<<b.y<<") ";
        std::cout << "("<<c.x<<","<<c.y<<") ";
        std::cout << "("<<d.x<<","<<d.y<<")\n";
    }
};
