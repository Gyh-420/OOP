#ifndef RECT_H
#define RECT_H

#include "Figure2D.h"
#include <cmath>

class Rect : public Figure2D
{
private:
    Point vertices[4];    // 按顺序：左下、右下、右上、左上（绕中心逆时针）
    double width, height; // 为了方便计算，可以存储边长（题目说可以不存，但为了方便旋转和面积，这里存储）
    // 如果严格不存储，则每次从顶点计算。这里为简化，存储并同步更新。
public:
    // 构造函数：边长 a（水平）、b（垂直），中心点 center
    Rect(double a, double b, const Point &center)
        : Figure2D(center), width(a), height(b)
    {
        double halfW = a / 2.0;
        double halfH = b / 2.0;
        double cx = center.getX(), cy = center.getY();
        vertices[0] = Point(cx - halfW, cy - halfH); // 左下
        vertices[1] = Point(cx + halfW, cy - halfH); // 右下
        vertices[2] = Point(cx + halfW, cy + halfH); // 右上
        vertices[3] = Point(cx - halfW, cy + halfH); // 左上
    }

    void print() const override
    {
        std::cout << "Rect – reference point " << refPoint << " – vertices: ";
        for (int i = 0; i < 4; ++i)
        {
            std::cout << vertices[i] << (i < 3 ? ", " : "");
        }
        std::cout << std::endl;
    }

    void move(const Point &newCenter) override
    {
        // 计算偏移量
        double dx = newCenter.getX() - refPoint.getX();
        double dy = newCenter.getY() - refPoint.getY();
        // 更新参考点
        refPoint = newCenter;
        // 更新所有顶点
        for (int i = 0; i < 4; ++i)
        {
            double newX = vertices[i].getX() + dx;
            double newY = vertices[i].getY() + dy;
            vertices[i].setX(newX);
            vertices[i].setY(newY);
        }
    }

    // 旋转：绕参考点（中心）旋转 angle 弧度
    void rotate(double angle)
    {
        double cx = refPoint.getX();
        double cy = refPoint.getY();
        double cosA = std::cos(angle);
        double sinA = std::sin(angle);
        for (int i = 0; i < 4; ++i)
        {
            double x = vertices[i].getX() - cx;
            double y = vertices[i].getY() - cy;
            double newX = cx + x * cosA - y * sinA;
            double newY = cy + x * sinA + y * cosA;
            vertices[i].setX(newX);
            vertices[i].setY(newY);
        }
        // 注意：旋转后宽度和高度会变化，但题目不要求更新边长，这里忽略，或者重新计算
        // 简单重新计算宽高（用于后续面积/周长，但面积和周长基于顶点计算即可）
        // 实际上面积不变，但长宽可能不再平行坐标轴，所以 area() 需基于顶点计算
    }

    double area() const override
    {
        // 用鞋带公式（Shoelace formula）计算多边形面积
        double sum = 0.0;
        for (int i = 0; i < 4; ++i)
        {
            const Point &p1 = vertices[i];
            const Point &p2 = vertices[(i + 1) % 4];
            sum += p1.getX() * p2.getY() - p2.getX() * p1.getY();
        }
        return std::fabs(sum) / 2.0;
    }

    double perimeter() const override
    {
        double perim = 0.0;
        for (int i = 0; i < 4; ++i)
        {
            perim += distance(vertices[i], vertices[(i + 1) % 4]);
        }
        return perim;
    }
};

#endif