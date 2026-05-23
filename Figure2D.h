#ifndef FIGURE2D_H
#define FIGURE2D_H

#include "Point.h"

class Figure2D
{
protected:
    Point refPoint; // 参考点（对矩形是中心，对圆是圆心）
public:
    Figure2D(const Point &p) : refPoint(p) {}
    virtual ~Figure2D() {}

    virtual void print() const = 0;
    virtual void move(const Point &newPoint) { refPoint = newPoint; }
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

#endif