#include "std_lib_facilities.h"
#ifndef Chrono_h
#define Chrono_h

namespace Chrono {

enum class Month {
    jan = 1, feb, mar, apr, may, jun, jul, aug, sep, oct, nov, dec
};

enum class Day {
    sunday = 0, monday, tuesday, wednesday, thursday, friday, saturday
};

class Date {
public:
    class Invalid {};
    Date(int y, Month m, int d);
    Date();
    int day() const { return d; }
    Month month() const { return m; }
    int year() const { return y; }

    void add_day(int n);
    void add_month(int n);
    void add_year(int n);

private:
    int y;
    Month m;
    int d;
};

bool is_date(int y, Month m, int d);
bool leapyear(int y);

bool operator==(const Date& a, const Date& b);
bool operator!=(const Date& a, const Date& b);

ostream& operator<<(ostream& os, const Date& d);
istream& operator>>(istream& is, Date& dd);
ostream& operator<<(ostream& os, const Day&);

Day day_of_week(const Date& d);
Date next_workday(const Date& d);

};

#endif
