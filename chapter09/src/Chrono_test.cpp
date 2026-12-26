#include "Chrono.h"

void test_leapyear() {
    vector<int> valid =  {
        2000, 2004, 2008, 2012, 2016, 2020, 2024, 2028, 2032, 2036, 2040
    };

    cout << "leap years: " << endl;
    for (int y: valid) {
        cout << "year: " << y << ", result: " << Chrono::leapyear(y) << endl;
    }

    vector<int> invalid = {
        2001, 2002, 2003, 2005, 2006, 2007, 2009, 2010, 2011, 2013, 2014, 2015, 2017
    };

    cout << "non-leap years: \n";
    for (int y: invalid) {
        cout << "year: " << y << ", result: " << Chrono::leapyear(y) << endl;
    }
}

void test_day_of_week() {
    cout << "testing day_of_week()\n";

    Chrono::Date date(2026, Chrono::Month::jun, 24);
    Chrono::Date date1(2026, Chrono::Month::jun, 25);
    Chrono::Date date2(2026, Chrono::Month::jun, 26);
    Chrono::Date date3(2026, Chrono::Month::jun, 27);

    cout << date << " is " << Chrono::day_of_week(date) << endl;
    cout << date1 << " is " << Chrono::day_of_week(date1) << endl;
    cout << date2 << " is " << Chrono::day_of_week(date2) << endl;
    cout << date3 << " is " << Chrono::day_of_week(date3) << endl;
}


void test_add_days() {
    Chrono::Date date(2026, Chrono::Month::jun, 27);
    for (int i = 1; i <= 100; i++) {
        date.add_day(1);
        cout << date << endl;
    }
}

void test_next_work_day() {
    Chrono::Date date(2026, Chrono::Month::jun, 27);
    
    for (int i = 1;  i<= 100; i++) {
        auto result = Chrono::next_workday(date);
        cout << "*******************\n";
        cout << "Original: " << date << endl;
        cout << "next work day: " << result << endl;
        cout << "*******************\n";
        date.add_day(1);
    }

}

int main() {
    // test_leapyear();
    // test_day_of_week();
    // test_add_days();
    test_next_work_day();
    return 0;
}
