#pragma once
#include "Figure.hpp"

class Pentagon : public Figure {
private:
    Point p1, p2, p3, p4, p5;
public:
    void read() override {
        std::cin >> p1.x >> p1.y >> p2.x >> p2.y >> p3.x >> p3.y >> p4.x >> p4.y >> p5.x >> p5.y;
    }

    double area() const override {
        double s = 0;
        s += p1.x*p2.y - p2.x*p1.y;
        s += p2.x*p3.y - p3.x*p2.y;
        s += p3.x*p4.y - p4.x*p3.y;
        s += p4.x*p5.y - p5.x*p4.y;
        s += p5.x*p1.y - p1.x*p5.y;
        return std::abs(s) / 2.0;
    }

    Point center() const override {
        Point c;
        c.x = (p1.x + p2.x + p3.x + p4.x + p5.x) / 5.0;
        c.y = (p1.y + p2.y + p3.y + p4.y + p5.y) / 5.0;
        return c;
    }

    void print() const override {
        std::cout << "Pentagon: ";
        std::cout << "("<<p1.x<<","<<p1.y<<") ";
        std::cout << "("<<p2.x<<","<<p2.y<<") ";
        std::cout << "("<<p3.x<<","<<p3.y<<") ";
        std::cout << "("<<p4.x<<","<<p4.y<<") ";
        std::cout << "("<<p5.x<<","<<p5.y<<")\n";
    }
};
