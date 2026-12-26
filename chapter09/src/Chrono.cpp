#include "Chrono.h"
#include <ctime>

namespace Chrono {

Date::Date(int yy, Month mm, int dd): y(yy), m(mm), d(dd) {
    if (!is_date(yy, mm, dd)) throw Invalid();
}

const Date& default_date() {
    static Date dd { 2001, Month::jan, 1};
    return dd;
}

Date::Date(): y(default_date().year()), m(default_date().month()), d(default_date().day()) {}

std::time_t get_tm_date(const Date& d) {
    struct tm datetime;
    datetime.tm_year = d.year()-1900;
    datetime.tm_mon = (int)d.month() - 1;
    datetime.tm_mday = d.day();
    datetime.tm_hour=0; datetime.tm_min = 30; datetime.tm_sec = 0;
    datetime.tm_isdst = -1;
    auto t = mktime(&datetime);
    return t;
}

Date get_date(std::time_t& t) {
    std::tm local = *std::localtime(&t);
    int year = local.tm_year + 1900;
    int month = local.tm_mon+1; // 1 (Jan) - 12 (Dec)
    int day = local.tm_mday; // day of the mon - [1, 31]
    return Date(year, (Month)month, day);
}

Date add_day_plus(const Date& d, int n) {
    std::time_t time = get_tm_date(d);
    time += n * 24 * 3600;
    Date result = get_date(time);

    return result;
}

void Date::add_day(int n) {
    std::time_t time = get_tm_date(*this);
    time += n * 24 * 3600;
    Date result = get_date(time);

    // update
    y = result.year();
    d = result.day();
    m = result.month();
}


void Date::add_month(int n) {
    // TODO
}

void Date::add_year(int n) {
    // TODO
}

bool is_date(int y, Month m, int d) {
    if (d <= 0) return false;
    if (m < Month::jan || Month::dec < m) return false;
    int days_in_month = 31;

    switch (m) {
        case Month::feb:
            days_in_month = (leapyear(y))? 29 : 28;
            break;
        case Month::apr : case Month::jun : case Month::sep : case Month::nov: 
            days_in_month = 30;
            break;
        default:
            break;
    }

    if (days_in_month < d) return false;
    return true;
}

bool leapyear(int y) {
    if (y % 400 == 0) return true;
    if (y % 100 == 0) return false;
    if (y % 4 == 0) return true;
    return false;
}

bool operator==(const Date& a, const Date& b) {
    return a.year() == b.year() && a.month() == b.month() && a.day() == b.day();
}

bool operator!=(const Date& a, const Date& b) {
    return !(a == b);
}

ostream& operator<<(ostream& os, const Date& d) {
    // dd/mm/yyyy, Weekday
    return os << d.day() << "/" << (int)d.month() << "/" <<  d.year() << ", " << Chrono::day_of_week(d) ;
}

istream& operator>>(istream& is, Date& dd) {
    int y, m, d;
    char ch1, ch2, ch3, ch4;
    is >> ch1 >> y >> ch2 >> m >> ch3 >> d >> ch4;
    if (!is) return is;
    if (ch1 != '(' || ch2!=',' || ch3!=',' || ch4 != ')') {
        is.clear(ios_base::failbit);
        return is;
    }
    dd = Date(y, Month(m), d);
    return is;
}

ostream& operator<<(ostream& os, const Day& d) {
    vector<string> days = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Fridy", "Saturday"};
    os << days[(int)d];
    return os;
}

Day day_of_week(const Date& d) {
    struct tm datetime;
    datetime.tm_year = d.year()-1900;
    datetime.tm_mon = (int)d.month() - 1;
    datetime.tm_mday = d.day();
    datetime.tm_hour=0; datetime.tm_min = 30; datetime.tm_sec = 0;
    datetime.tm_isdst = -1;
    mktime(&datetime);
    Day result = (Day)datetime.tm_wday;
    return result;
}

Date next_Sunday(const Date& d) {
    // TODO
    return default_date();
}

Date next_workday(const Date& d) {
    int increase = 1;
    while (true) {
        Date temp = add_day_plus(d, increase);
        Day day = day_of_week(temp);
        if (day != Chrono::Day::sunday && day != Chrono::Day::saturday) {
            return temp;
        }
        increase ++;
    }

    return default_date();
}


};
