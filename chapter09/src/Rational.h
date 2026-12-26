#include "std_lib_facilities.h"

#ifndef Rational_h
#define Rational_h


// Provide assignment, addition, subtraction, multiplication, division and equality operators.

class Rational {
public:
    int get_numerator() const { return numerator; }
    int get_denominator() const { return denominator; }
    Rational& operator=(const Rational& other);

    Rational(): numerator(1), denominator(1) {}; // default constructor
    Rational(int n, int d): numerator(n), denominator(d) {};
    double to_double();

private:
    int numerator;
    int denominator;
};


ostream& operator<<(ostream& os, const Rational&);
Rational operator+(const Rational& r1, const Rational& r2); // addition
Rational operator-(const Rational& r1, const Rational& r2); // subtraction
Rational operator*(const Rational& r1, const Rational& r2); // multiplication 
Rational operator/(const Rational& r1, const Rational& r2); // division 
bool operator==(const Rational& r1, const Rational& r2); // equality 

#endif
