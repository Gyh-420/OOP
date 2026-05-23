#ifndef POINT_H
#define POINT_H

#include <iostream>
#include <cmath>

class Point
{
private:
    double x, y;

public:
    Point() : x(0), y(0) {}
    Point(double x, double y) : x(x), y(y) {}

    double getX() const { return x; }
    double getY() const { return y; }
    void setX(double x) { this->x = x; }
    void setY(double y) { this->y = y; }

    friend double distance(const Point &a, const Point &b)
    {
        double dx = a.x - b.x;
        double dy = a.y - b.y;
        return std::sqrt(dx * dx + dy * dy);
    }

    friend std::ostream &operator<<(std::ostream &os, const Point &p)
    {
        os << "{" << p.x << "," << p.y << "}";
        return os;
    }
};

#endif