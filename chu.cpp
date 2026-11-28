#include <iostream>
#include <numeric>

class Fraction {
private:
    int num;
    int den;

    void simplify() {
        if (den < 0) {
            num = -num;
            den = -den;
        }
        int common = std::gcd(num, den);
        num /= common;
        den /= common;
    }

public:
    Fraction(int numerator = 0, int denominator = 1) : num(numerator), den(denominator) {
        if (denominator == 0) {
            den = 1;
        }
        simplify();
    }

    Fraction operator+(const Fraction& other) const {
        int newNum = num * other.den + other.num * den;
        int newDen = den * other.den;
        return Fraction(newNum, newDen);
    }

    Fraction operator+(int other) const {
        Fraction r(other, 1);
        return *this + r;
    }

    friend Fraction operator+(int left, const Fraction& other) {
        Fraction l(left, 1);
        return l + other;
    }

    Fraction& operator+=(const Fraction& right) {
        *this = *this + right;
        return *this;
    }

    Fraction operator-(const Fraction& other) const {
        int newNum = num * other.den - other.num * den;
        int newDen = den * other.den;
        return Fraction(newNum, newDen);
    }

    Fraction operator-(int other) const {
        Fraction r(other, 1);
        return *this - r;
    }

    friend Fraction operator-(int left, const Fraction& other) {
        Fraction l(left, 1);
        return l - other;
    }

    Fraction& operator-=(const Fraction& right) {
        *this = *this - right;
        return *this;
    }

    Fraction& operator++() {
        num += den;
        return *this;
    }

    Fraction operator++(int) {
        Fraction r(num, den);
        num += den;
        return r;
    }

    Fraction& operator--() {
        num -= den;
        return *this;
    }

    Fraction operator--(int) {
        Fraction r(num, den);
        num -= den;
        return r;
    }

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f) {
        if (f.den == 1) {
            os << f.num;
        } else {
            os << f.num << '/' << f.den;
        }
        return os;
    }

    friend std::istream& operator>>(std::istream& is, Fraction& f) {
        int n = 0, d = 1;
        char slash = 0;
        is >> n >> slash >> d;
        f.num = n;
        f.den = (d == 0) ? 1 : d;
        f.simplify();
        return is;
    }

    friend void printFraction(const Fraction& f);
};

void printFraction(const Fraction& f) {
    std::cout << f.num << "/" << f.den << '\n';
}

int main() {
    Fraction f1(3, 5);
    Fraction f2(1, 5);

    std::cout << "f1 - f2 = " << (f1 - f2) << '\n';
    std::cout << "2 - f1 = " << (2 - f1) << '\n';
    std::cout << "f1 - 1 = " << (f1 - 1) << '\n';

    f1 -= f2;
    std::cout << "f1 after -= f2: " << f1 << '\n';

    std::cout << "--f1: " << --f1 << '\n';
    std::cout << "f1--: " << f1-- << '\n';
    std::cout << "f1 after postfix --: " << f1 << '\n';

    return 0;
}