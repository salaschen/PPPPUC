#include "std_lib_facilities.h"

enum class Month {
    jan = 1, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec
};

vector<string> month_table {"unused", "January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

Month operator++(Month& m) {
    m = (m == Month::dec)? Month::jan : Month(int(m)+1);
    return m;
}

Month operator-(Month& m) {
    return Month(13-(int)m);
}

ostream& operator<<(ostream& os, Month m) {
    return os << month_table[int(m)];
}

/******
 * Drill.
 * 
 * For each version, define a Date called today initialized to June 25, 1978. 
 * Then define a Date called tomorrow and give it a value by copying today into it and increasing its day by one using add_day(). 
 * Finally, output today and tomorrow using a << defined as in 9.8.
 *
 */
namespace d1
{
struct Date {
    int y;
    int m;
    int d;
};

ostream& operator<<(ostream& os, struct Date& d) {
    string result = std::to_string(d.d) + "/" + std::to_string(d.m) + "/" + std::to_string(d.y);
    return os << result;
}

void add_day(Date& dd, int n) {
    dd.d += n;
}

void drill1() {
    Date today {1978, 6, 25};
    Date tomorrow { today };
    add_day(tomorrow, 1);

    cout << today << endl;
    cout << tomorrow << endl;
}
}


int main() {
    d1::drill1();
    return 0;
}
