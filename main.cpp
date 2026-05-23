#include "Rect.h"
#include "Circle.h"
#include "Draft.h"

int main()
{
    Draft draft;

    // 添加两个矩形
    draft.add(new Rect(4.0, 2.0, Point(0, 0))); // 宽4，高2，中心(0,0)
    draft.add(new Rect(3.0, 3.0, Point(5, 5))); // 正方形

    // 添加两个圆
    draft.add(new Circle(2.0, Point(10, 10)));
    draft.add(new Circle(1.5, Point(-3, -3)));

    std::cout << "=== Initial draft ===" << std::endl;
    draft.print();

    // 通过[]访问第二个图形（索引1，是一个矩形）
    std::cout << "\n=== Demonstrating move and rotate on Rect at index 1 ===" << std::endl;
    Figure2D *fig = draft[1];
    // 尝试转型为Rect*（因为我们知道它是矩形）
    Rect *rect = dynamic_cast<Rect *>(fig);
    if (rect)
    {
        std::cout << "Before move:" << std::endl;
        rect->print();
        std::cout << "Area = " << rect->area() << ", Perimeter = " << rect->perimeter() << std::endl;

        // 移动
        rect->move(Point(10, 10));
        std::cout << "\nAfter moving to (10,10):" << std::endl;
        rect->print();
        std::cout << "Area = " << rect->area() << ", Perimeter = " << rect->perimeter() << std::endl;

        // 旋转45度（π/4弧度）
        rect->rotate(M_PI / 4.0);
        std::cout << "\nAfter rotating by 45 degrees:" << std::endl;
        rect->print();
        std::cout << "Area = " << rect->area() << ", Perimeter = " << rect->perimeter() << std::endl;
    }
    else
    {
        std::cout << "The figure is not a rectangle." << std::endl;
    }

    // 再次输出整个草图，可以看到所有图形信息（移动和旋转后的变化）
    std::cout << "\n=== Final draft after modifications ===" << std::endl;
    draft.print();

    return 0;
}