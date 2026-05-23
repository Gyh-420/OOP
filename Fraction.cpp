#include "Fraction.h"
#include <cstdlib> // for std::abs

// 最大公约数辅助函数
static int gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

// 私有方法：约分
void Fraction::reduce() {
    // 确保分母为正
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    // 分子为0时，分母设为1
    if (numerator == 0) {
        denominator = 1;
        return;
    }
    // 约分
    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;
}

// 构造函数
Fraction::Fraction(int num, int den) : numerator(num), denominator(den) {
    if (denominator == 0) {
        // 简单处理：分母不能为0，这里设为1避免崩溃
        denominator = 1;
    }
    reduce();
}

// 分数与分数的算术运算
Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(
        numerator * other.denominator + other.numerator * denominator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator-(const Fraction& other) const {
    return Fraction(
        numerator * other.denominator - other.numerator * denominator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator*(const Fraction& other) const {
    return Fraction(
        numerator * other.numerator,
        denominator * other.denominator
    );
}

Fraction Fraction::operator/(const Fraction& other) const {
    // 注意除零检查
    return Fraction(
        numerator * other.denominator,
        denominator * other.numerator
    );
}

// 分数与整数的算术运算
Fraction Fraction::operator+(int value) const {
    return *this + Fraction(value, 1);
}

Fraction Fraction::operator-(int value) const {
    return *this - Fraction(value, 1);
}

Fraction Fraction::operator*(int value) const {
    return *this * Fraction(value, 1);
}

Fraction Fraction::operator/(int value) const {
    return *this / Fraction(value, 1);
}

// 复合赋值（分数与分数）
Fraction& Fraction::operator+=(const Fraction& other) {
    *this = *this + other;
    return *this;
}

Fraction& Fraction::operator-=(const Fraction& other) {
    *this = *this - other;
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& other) {
    *this = *this * other;
    return *this;
}

Fraction& Fraction::operator/=(const Fraction& other) {
    *this = *this / other;
    return *this;
}

// 复合赋值（分数与整数）
Fraction& Fraction::operator+=(int value) {
    *this = *this + value;
    return *this;
}

Fraction& Fraction::operator-=(int value) {
    *this = *this - value;
    return *this;
}

Fraction& Fraction::operator*=(int value) {
    *this = *this * value;
    return *this;
}

Fraction& Fraction::operator/=(int value) {
    *this = *this / value;
    return *this;
}

// 比较运算符（分数与分数）
bool Fraction::operator<(const Fraction& other) const {
    return numerator * other.denominator < other.numerator * denominator;
}

bool Fraction::operator>(const Fraction& other) const {
    return other < *this;
}

bool Fraction::operator<=(const Fraction& other) const {
    return !(other < *this);
}

bool Fraction::operator>=(const Fraction& other) const {
    return !(*this < other);
}

bool Fraction::operator==(const Fraction& other) const {
    return numerator == other.numerator && denominator == other.denominator;
}

bool Fraction::operator!=(const Fraction& other) const {
    return !(*this == other);
}

// 比较运算符（分数与整数）
bool Fraction::operator<(int value) const {
    return *this < Fraction(value, 1);
}

bool Fraction::operator>(int value) const {
    return *this > Fraction(value, 1);
}

bool Fraction::operator<=(int value) const {
    return *this <= Fraction(value, 1);
}

bool Fraction::operator>=(int value) const {
    return *this >= Fraction(value, 1);
}

bool Fraction::operator==(int value) const {
    return *this == Fraction(value, 1);
}

bool Fraction::operator!=(int value) const {
    return *this != Fraction(value, 1);
}

// 友元函数：整数与分数的算术运算
Fraction operator+(int value, const Fraction& frac) {
    return frac + value; // 利用已定义的分数+整数
}

Fraction operator-(int value, const Fraction& frac) {
    return Fraction(value, 1) - frac;
}

Fraction operator*(int value, const Fraction& frac) {
    return frac * value;
}

Fraction operator/(int value, const Fraction& frac) {
    return Fraction(value, 1) / frac;
}

// 友元函数：整数与分数的比较运算
bool operator<(int value, const Fraction& frac) {
    return Fraction(value, 1) < frac;
}

bool operator>(int value, const Fraction& frac) {
    return Fraction(value, 1) > frac;
}

bool operator<=(int value, const Fraction& frac) {
    return Fraction(value, 1) <= frac;
}

bool operator>=(int value, const Fraction& frac) {
    return Fraction(value, 1) >= frac;
}

bool operator==(int value, const Fraction& frac) {
    return Fraction(value, 1) == frac;
}

bool operator!=(int value, const Fraction& frac) {
    return Fraction(value, 1) != frac;
}

// 友元函数：输出流
std::ostream& operator<<(std::ostream& os, const Fraction& frac) {
    os << frac.numerator << "/" << frac.denominator;
    return os;
}