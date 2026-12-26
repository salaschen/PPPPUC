#include "Rational.h"
#include "std_lib_facilities.h"

// tested
Rational& Rational::operator=(const Rational& other) {
    numerator = other.get_numerator();
    denominator = other.get_denominator();
    return *this;
}

// tested
Rational operator+(const Rational& r1, const Rational& r2) {
    int de = r1.get_denominator() * r2.get_denominator();
    int nu = r1.get_denominator() * r2.get_numerator() + r1.get_numerator() * r2.get_denominator();
    return Rational(nu, de);
}

// tested
Rational operator-(const Rational& r1, const Rational& r2) {
    int de = r1.get_denominator() * r2.get_denominator();
    int nu = r1.get_numerator() * r2.get_denominator() - r1.get_denominator() * r2.get_numerator();
    return Rational(nu, de);
}

// tested
Rational operator*(const Rational& r1, const Rational& r2) {
    int de = r1.get_denominator() * r2.get_denominator();
    int nu = r1.get_numerator() * r2.get_numerator();
    return Rational(nu, de);
}

// tested
Rational operator/(const Rational& r1, const Rational& r2) {
    if (r2.get_numerator() == 0) {
        error("Rational division: divisor is zero");
    }
    Rational r3(r2.get_denominator(), r2.get_numerator());
    return (r1 * r3);
}

// tested
bool operator==(const Rational& r1, const Rational& r2) {
    Rational r3 = (r1 - r2);
    return r3.get_numerator() == 0;
}

// tested
ostream& operator<<(ostream& os, const Rational& r) {
    if (r.get_numerator() == 0) {
        return os << "0";
    }
    return os << r.get_numerator() << "/" << r.get_denominator() ;
}

double Rational::to_double() {
    return numerator * 1.0 / denominator;
}


// Test
void test_division() {
    Rational r1(3,7);
    Rational r2(5,9);
    cout << r1 << " / " << r2 << " = " << (r1/r2) << endl;
}


void test_multiplication() {
    {
    Rational r1(3,7);
    Rational r2(5, 8);
    cout << r1 << " * " << r2 << " = " << (r1*r2) << endl;

    cout << Rational(0,2) << " * " << Rational(1,2) << " = " << (Rational(0,2)*Rational(1,2)) << endl;
    
    }
    {
    Rational r1(2,3);
    Rational r2(4,5);
    cout << r1 << " * " << r2 << " = " << (r1 * r2) << endl;
    }
}

void test_assignment() {
    Rational r1;
    Rational r2(2,3);
    cout << "r1: " << r1 << endl;
    cout << "r2: " << r2 << endl;
    r1 = r2;
    cout << "r1: " << r1 << endl;
}

void test_plus() {
    Rational r1(1,2);
    Rational r2(2,3);
    cout << r1 << " + " << r2 << " = " << (r1+r2) << endl;
    cout << r2 << " - " << r1 << " = " << (r2-r1) << endl;

    Rational r3(3,4);
    Rational r4(2,5);
    cout << r3 << " + " << r4 << " = " << (r3+r4) << endl;
    cout << r3 << " - " << r4 << " = " << (r3-r4) << endl;
}

void test_equal() {
    Rational r1 (3,5);
    Rational r2 (15, 25);
    cout << r1 << " == " << r2 << " is " << (r1 == r2) << endl;

    Rational r3 (15,25);
    cout << r3 << " == " << r2 << " is " << (r3 == r2) << endl;

    Rational r4 (15, 24);
    cout << r3 << " == " << r4 << " is " << (r3 == r4) << endl;
}

void test_to_double() {
    Rational r1(1,2);
    cout << r1 << " == " << r1.to_double() << endl;

    Rational r2(3,7);
    cout << r2 << " == " << r2.to_double() << endl;

    Rational r3(0,100);
    cout << r3 << " == " << r3.to_double() << endl;

}

int main() {
    cout << "hello rational\n";
    // test_assignment();
    test_plus();
    test_multiplication();
    test_division();
    test_equal();
    test_to_double();
    return 0;
}
