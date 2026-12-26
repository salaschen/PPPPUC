#include "reading.h"

istream& operator>>(istream& is, Reading &r) {
    int h;
    double t;
    char unit;
    is >> h >> t >> unit;

    r.hour = h;
    
    if (unit == 'f') {
        r.temp = t;
    } else {
        // convert celsius to fahrenheit
        r.temp = t * 9 / 5 + 32;
    }
    return is;
}
