#include <iostream>
#include "Fraction.h"

int main() {
    // 演示构造函数和约分
    Fraction f1;          // 默认 0/1
    Fraction f2(3, 4);    // 3/4
    Fraction f3(2, -6);   // 应约分为 -1/3
    Fraction f4(-4, -8);  // 应约分为 1/2

    std::cout << "f1 = " << f1 << std::endl;
    std::cout << "f2 = " << f2 << std::endl;
    std::cout << "f3 = " << f3 << std::endl;
    std::cout << "f4 = " << f4 << std::endl;

    // 算术运算：分数与分数
    std::cout << "\n分数与分数运算：" << std::endl;
    std::cout << f2 << " + " << f3 << " = " << f2 + f3 << std::endl;
    std::cout << f2 << " - " << f3 << " = " << f2 - f3 << std::endl;
    std::cout << f2 << " * " << f3 << " = " << f2 * f3 << std::endl;
    std::cout << f2 << " / " << f3 << " = " << f2 / f3 << std::endl;

    // 算术运算：分数与整数
    int n = 2;
    std::cout << "\n分数与整数运算：" << std::endl;
    std::cout << f2 << " + " << n << " = " << f2 + n << std::endl;
    std::cout << f2 << " - " << n << " = " << f2 - n << std::endl;
    std::cout << f2 << " * " << n << " = " << f2 * n << std::endl;
    std::cout << f2 << " / " << n << " = " << f2 / n << std::endl;

    // 算术运算：整数与分数（友元）
    std::cout << "\n整数与分数运算：" << std::endl;
    std::cout << n << " + " << f3 << " = " << n + f3 << std::endl;
    std::cout << n << " - " << f3 << " = " << n - f3 << std::endl;
    std::cout << n << " * " << f3 << " = " << n * f3 << std::endl;
    std::cout << n << " / " << f3 << " = " << n / f3 << std::endl;

    // 复合赋值运算
    Fraction f5(1, 2);
    std::cout << "\n复合赋值：" << std::endl;
    f5 += f2;
    std::cout << "f5 += f2 -> f5 = " << f5 << std::endl;
    f5 -= 1;
    std::cout << "f5 -= 1 -> f5 = " << f5 << std::endl;
    f5 *= 3;
    std::cout << "f5 *= 3 -> f5 = " << f5 << std::endl;
    f5 /= f4;
    std::cout << "f5 /= f4 -> f5 = " << f5 << std::endl;

    // 比较运算：分数与分数
    std::cout << "\n比较运算（分数与分数）：" << std::endl;
    std::cout << f2 << " == " << f3 << " ? " << (f2 == f3) << std::endl;
    std::cout << f2 << " != " << f3 << " ? " << (f2 != f3) << std::endl;
    std::cout << f2 << " < " << f4 << " ? " << (f2 < f4) << std::endl;
    std::cout << f2 << " > " << f4 << " ? " << (f2 > f4) << std::endl;

    // 比较运算：分数与整数
    std::cout << "\n比较运算（分数与整数）：" << std::endl;
    std::cout << f4 << " == 0 ? " << (f4 == 0) << std::endl;
    std::cout << f4 << " != 1 ? " << (f4 != 1) << std::endl;
    std::cout << f4 << " < 1 ? " << (f4 < 1) << std::endl;
    std::cout << f4 << " > 0 ? " << (f4 > 0) << std::endl;

    // 比较运算：整数与分数（友元）
    std::cout << "\n比较运算（整数与分数）：" << std::endl;
    std::cout << "0 == " << f1 << " ? " << (0 == f1) << std::endl;
    std::cout << "1 != " << f4 << " ? " << (1 != f4) << std::endl;
    std::cout << "0 < " << f4 << " ? " << (0 < f4) << std::endl;
    std::cout << "1 > " << f4 << " ? " << (1 > f4) << std::endl;

    return 0;
}