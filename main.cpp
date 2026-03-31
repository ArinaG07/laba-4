#include <iostream>
#include "complex.h"
#include "rational.h"

using namespace std;

int main() {
    cout << "--- COMPLEX CLASS ---\n\n";

    Complex c1;
    Complex c2(3, 4);
    Complex c3(c2);

    cout << "c1 (default): " << c1 << endl;
    cout << "c2 (3 + 4i): " << c2 << endl;
    cout << "c3 (copy of c2): " << c3 << endl;

    Complex c4;
    c4 = c2;
    cout << "c4 = c2: " << c4 << endl;

    Complex a(5, 2);
    Complex b(3, 1);
    cout << "\n--- Arithmetic ---\n";
    cout << "a = " << a << ", b = " << b << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;

    cout << "\n--- Increment/Decrement ---\n";
    Complex inc(1, 2);
    cout << "inc = " << inc << endl;
    cout << "++inc = " << ++inc << endl;
    cout << "inc++ = " << inc++ << ", now inc = " << inc << endl;
    cout << "--inc = " << --inc << endl;
    cout << "inc-- = " << inc-- << ", now inc = " << inc << endl;

    Complex z1(3, 4);
    Complex z2(0, 5);
    Complex z3(1, 1);
    cout << "\n--- Comparison by modulus ---\n";
    cout << "z1 = " << z1 << " (|z1| = " << z1.abs() << ")" << endl;
    cout << "z2 = " << z2 << " (|z2| = " << z2.abs() << ")" << endl;
    cout << "z3 = " << z3 << " (|z3| = " << z3.abs() << ")" << endl;
    cout << "z1 == z2? " << (z1 == z2 ? "yes" : "no") << endl;
    cout << "z1 != z3? " << (z1 != z3 ? "yes" : "no") << endl;
    cout << "z1 > z3? " << (z1 > z3 ? "yes" : "no") << endl;
    cout << "z1 < z2? " << (z1 < z2 ? "yes" : "no") << endl;

    cout << "\n--- Complex number input ---\n";
    Complex input;
    cin >> input;
    cout << "You entered: " << input << endl;

    cout << "\n\n--- RATIONAL CLASS ---\n\n";

    Rational r1;
    Rational r2(3, 4);
    Rational r3(6, 8);

    cout << "r1 (default): " << r1 << endl;
    cout << "r2 (3/4): " << r2 << endl;
    cout << "r3 (6/8 reduced): " << r3 << endl;

    Rational a1(2, 3);
    Rational b1(1, 2);
    cout << "\n--- Arithmetic ---\n";
    cout << "a1 = " << a1 << ", b1 = " << b1 << endl;
    cout << "a1 + b1 = " << a1 + b1 << endl;
    cout << "a1 - b1 = " << a1 - b1 << endl;
    cout << "a1 * b1 = " << a1 * b1 << endl;
    cout << "a1 / b1 = " << a1 / b1 << endl;

    cout << "\n--- Unary operators ---\n";
    cout << "+r2 = " << +r2 << endl;
    cout << "-r2 = " << -r2 << endl;

    cout << "\n--- Compound operators ---\n";
    Rational r(1, 2);
    cout << "r = " << r << endl;
    r += Rational(1, 3);
    cout << "r += 1/3 => " << r << endl;
    r -= Rational(1, 6);
    cout << "r -= 1/6 => " << r << endl;
    r *= Rational(2, 1);
    cout << "r *= 2 => " << r << endl;
    r /= Rational(3, 1);
    cout << "r /= 3 => " << r << endl;

    Rational x(2, 3);
    Rational y(4, 6);
    Rational z(1, 2);
    cout << "\n--- Comparison ---\n";
    cout << "x = " << x << ", y = " << y << ", z = " << z << endl;
    cout << "x == y? " << (x == y ? "yes" : "no") << endl;
    cout << "x != z? " << (x != z ? "yes" : "no") << endl;

    cout << "\n--- Numerator and Denominator ---\n";
    Rational rat(12, 18);
    cout << rat << " = " << rat.Numerator() << "/" << rat.Denominator() << endl;

    cout << "\n--- Rational number input ---\n";
    Rational inputR;
    cin >> inputR;
    cout << "You entered: " << inputR << endl;

    return 0;
}