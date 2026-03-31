#include "rational.h"
#include <numeric> 

using namespace std;

void Rational::normalize() {
    if (den == 0) {
        cout << "The denominator cannot be 0!\n";
        den = 1;
    }
    if (den < 0) {
        num = -num;
        den = -den;
    }
    int g = gcd(abs(num), den);
    num /= g;
    den /= g;
}

Rational::Rational(int n, int d) : num(n), den(d) {
    normalize();
}

int Rational::Numerator() const { return num; }
int Rational::Denominator() const { return den; }

Rational Rational::operator+(const Rational& other) const {
    return Rational(num * other.den + other.num * den, den * other.den);
}

Rational Rational::operator-(const Rational& other) const {
    return Rational(num * other.den - other.num * den, den * other.den);
}

Rational Rational::operator*(const Rational& other) const {
    return Rational(num * other.num, den * other.den);
}

Rational Rational::operator/(const Rational& other) const {
    return Rational(num * other.den, den * other.num);
}

Rational Rational::operator+() const { return *this; }
Rational Rational::operator-() const { return Rational(-num, den); }

Rational& Rational::operator+=(const Rational& other) {
    *this = *this + other;
    return *this;
}

Rational& Rational::operator-=(const Rational& other) {
    *this = *this - other;
    return *this;
}

Rational& Rational::operator*=(const Rational& other) {
    *this = *this * other;
    return *this;
}

Rational& Rational::operator/=(const Rational& other) {
    *this = *this / other;
    return *this;
}

bool Rational::operator==(const Rational& other) const {
    return num == other.num && den == other.den;
}

bool Rational::operator!=(const Rational& other) const {
    return !(*this == other);
}

ostream& operator<<(ostream& os, const Rational& r) {
    os << r.num << "/" << r.den;
    return os;
}

istream& operator>>(istream& is, Rational& r) {
    cout << "Enter the numerator and denominator: ";
    is >> r.num >> r.den;
    r.normalize();
    return is;
}