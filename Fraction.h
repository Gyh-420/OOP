#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>

class Fraction {
private:
    int numerator;   // 分子
    int denominator; // 分母

    // 私有方法：约分（处理符号并化简）
    void reduce();

public:
    // 构造函数（带默认参数：分子=0，分母=1）
    Fraction(int num = 0, int den = 1);

    // 二元算术运算符（分数与分数）
    Fraction operator+(const Fraction& other) const;
    Fraction operator-(const Fraction& other) const;
    Fraction operator*(const Fraction& other) const;
    Fraction operator/(const Fraction& other) const;

    // 二元算术运算符（分数与整数）
    Fraction operator+(int value) const;
    Fraction operator-(int value) const;
    Fraction operator*(int value) const;
    Fraction operator/(int value) const;

    // 复合赋值运算符（分数与分数）
    Fraction& operator+=(const Fraction& other);
    Fraction& operator-=(const Fraction& other);
    Fraction& operator*=(const Fraction& other);
    Fraction& operator/=(const Fraction& other);

    // 复合赋值运算符（分数与整数）
    Fraction& operator+=(int value);
    Fraction& operator-=(int value);
    Fraction& operator*=(int value);
    Fraction& operator/=(int value);

    // 比较运算符（分数与分数）
    bool operator<(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;
    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;

    // 比较运算符（分数与整数）
    bool operator<(int value) const;
    bool operator>(int value) const;
    bool operator<=(int value) const;
    bool operator>=(int value) const;
    bool operator==(int value) const;
    bool operator!=(int value) const;

    // 友元函数：整数与分数的算术运算
    friend Fraction operator+(int value, const Fraction& frac);
    friend Fraction operator-(int value, const Fraction& frac);
    friend Fraction operator*(int value, const Fraction& frac);
    friend Fraction operator/(int value, const Fraction& frac);

    // 友元函数：整数与分数的比较运算
    friend bool operator<(int value, const Fraction& frac);
    friend bool operator>(int value, const Fraction& frac);
    friend bool operator<=(int value, const Fraction& frac);
    friend bool operator>=(int value, const Fraction& frac);
    friend bool operator==(int value, const Fraction& frac);
    friend bool operator!=(int value, const Fraction& frac);

    // 友元函数：输出流
    friend std::ostream& operator<<(std::ostream& os, const Fraction& frac);
};

#endif