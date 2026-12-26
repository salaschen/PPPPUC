/**
 * 14. Design and implement a Money class for calculations involving dollas and cents where 
 * arithmetic has to be accurate to the last cent using the 4/5 rounding rule (.5 of a cent rounds up; anything less than .5 rounds down). Represent a monetary amount as a number of cents in a long int, but input and output as dollars and cents, e.g., $123.45. Do not worry about amounts that don't fit into a long int.
 *
 */
#include "std_lib_facilities.h"

#ifndef Money_h
#define Money_h

// Not for negative monies
class Money {
public:
    Money(long int cents): numCents(cents) {};
    Money(): numCents(0) {};
    long int get_cents() const { return numCents; }
private:
    long int numCents;
};

Money operator*(const Money& m, int d);
Money operator-(const Money& m1, const Money& m2);
Money operator/(const Money& m, double d);
Money operator+(const Money& m1, const Money& m2);
ostream& operator<<(ostream& os, const Money& m);


#endif
