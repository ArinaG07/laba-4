#pragma once
#include <iostream>
#include <string>

using namespace std;

class Complex {
private:
    double re; // действительная часть
    double im; // мнимая часть

public:
    Complex();                       
    Complex(double x, double y);     
    Complex(const Complex& other);   

    Complex& operator=(const Complex& other);

    Complex operator+(const Complex& other) const;
    Complex operator-(const Complex& other) const;
    Complex operator*(const Complex& other) const;
    Complex operator/(const Complex& other) const;

    Complex& operator++();    
    Complex operator++(int);  
    Complex& operator--();    
    Complex operator--(int);  

    bool operator>(const Complex& other) const;
    bool operator<(const Complex& other) const;
    bool operator==(const Complex& other) const;
    bool operator!=(const Complex& other) const;

    friend ostream& operator<<(ostream& os, const Complex& z);
    friend istream& operator>>(istream& is, Complex& z);

    double get_re() const;
    double get_im() const;

    double abs() const;
};