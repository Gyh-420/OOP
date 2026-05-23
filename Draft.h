#ifndef DRAFT_H
#define DRAFT_H

#include <vector>
#include <iostream>
#include "Figure2D.h"

class Draft
{
private:
    std::vector<Figure2D *> figures;

public:
    Draft() = default;
    ~Draft()
    {
        for (auto fig : figures)
        {
            delete fig;
        }
    }

    size_t size() const { return figures.size(); }

    void add(Figure2D *fig)
    {
        figures.push_back(fig);
    }

    void print() const
    {
        for (size_t i = 0; i < figures.size(); ++i)
        {
            std::cout << "Figure " << i << ": ";
            figures[i]->print();
            std::cout << "  Area = " << figures[i]->area()
                      << ", Perimeter = " << figures[i]->perimeter() << std::endl;
        }
    }

    // 非const版本：返回指针的引用，方便修改指针指向的对象（但通常不需要修改指针本身）
    Figure2D *&operator[](size_t index)
    {
        return figures[index];
    }

    const Figure2D *operator[](size_t index) const
    {
        return figures[index];
    }
};

#endif