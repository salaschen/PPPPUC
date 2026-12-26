#include "Money.h"

Money operator*(const Money& m, int d) {
    return Money(m.get_cents() * d);
}

Money operator-(const Money& m1, const Money& m2) {
    return Money(m1.get_cents() - m2.get_cents());
}

Money operator+(const Money& m1, const Money& m2) {
    return Money(m1.get_cents() + m2.get_cents());
}

Money operator/(const Money& m1, double d) {
    if (d == 0) error("money division: zero divisor");
    double c = m1.get_cents() * 1.0 / d;
    c = std::round(c);
    return Money(c);
}

ostream& operator<<(ostream& os, const Money& m) {
    long int dollar= m.get_cents() / 100;
    int cents = m.get_cents() % 100;
    string sc = (cents < 10)? "0" + std::to_string(cents): std::to_string(cents);
    return os << "AUD$" << dollar << "." << sc;
}

int main() {
    cout << "Money!\n";

    Money m1 (135);
    cout << m1 << endl;
    cout << (m1 * 100) << endl;

    Money m2 (67);
    cout << "m1: " << m1 << endl;
    cout << "m2: " << m2 << endl;
    cout << "m1-m2=" << (m1-m2) << endl;

    cout << endl;
    cout << "m1: \t" << m1 << endl;
    cout << "m2: \t" << m2 << endl;
    cout << "m1+m2=\t" << (m1+m2) << endl;

    cout << endl;
    cout << "m1: \t" << m1 << endl;
    for (int i = 2; i < 10 ; i++) {
        cout << "m1/" << i << "=" << (m1/i) << endl;
    }

    return 0;
}
