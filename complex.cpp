#include "complex.h"
#include <cmath>
#include <sstream>

using namespace std;

Complex::Complex() : re(0.0), im(0.0) {}

Complex::Complex(double x, double y) : re(x), im(y) {}

Complex::Complex(const Complex& other) : re(other.re), im(other.im) {}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        re = other.re;
        im = other.im;
    }
    return *this;
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}

Complex Complex::operator*(const Complex& other) const {
    return Complex(
        re * other.re - im * other.im,
        re * other.im + im * other.re
    );
}

Complex Complex::operator/(const Complex& other) const {
    double denom = other.re * other.re + other.im * other.im;
    if (denom == 0) {
        cout << "Mistake!!!\n";
        return Complex(0, 0);
    }
    return Complex(
        (re * other.re + im * other.im) / denom,
        (im * other.re - re * other.im) / denom
    );
}

Complex& Complex::operator++() {
    re += 1;
    im += 1;
    return *this;
}

Complex Complex::operator++(int) {
    Complex temp = *this;
    re += 1;
    im += 1;
    return temp;
}

Complex& Complex::operator--() {
    re -= 1;
    im -= 1;
    return *this;
}

Complex Complex::operator--(int) {
    Complex temp = *this;
    re -= 1;
    im -= 1;
    return temp;
}

bool Complex::operator>(const Complex& other) const {
    return abs() > other.abs();
}

bool Complex::operator<(const Complex& other) const {
    return abs() < other.abs();
}

bool Complex::operator==(const Complex& other) const {
    return abs() == other.abs();
}

bool Complex::operator!=(const Complex& other) const {
    return abs() != other.abs();
}

double Complex::get_re() const { return re; }
double Complex::get_im() const { return im; }

double Complex::abs() const {
    return sqrt(re * re + im * im);
}

ostream& operator<<(ostream& os, const Complex& z) {
    os << z.re;
    if (z.im >= 0)
        os << " + " << z.im << "*i";
    else
        os << " - " << -z.im << "*i";
    return os;
}

istream& operator>>(istream& is, Complex& z) {
    cout << "Enter the real and imaginary part: ";
    is >> z.re >> z.im;
    return is;
}