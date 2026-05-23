#ifndef CIRCLE_H
#define CIRCLE_H

#include "Figure2D.h"
#include <cmath>

class Circle : public Figure2D
{
private:
    double radius;

public:
    Circle(double r, const Point &center)
        : Figure2D(center), radius(r) {}

    void print() const override
    {
        std::cout << "Circle – reference point " << refPoint << std::endl;
    }

    void move(const Point &newCenter) override
    {
        refPoint = newCenter;
    }

    double area() const override
    {
        return M_PI * radius * radius;
    }

    double perimeter() const override
    {
        return 2.0 * M_PI * radius;
    }
};

#endif