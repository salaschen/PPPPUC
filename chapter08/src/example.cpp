#include "std_lib_facilities.h"

struct Point {
    double x;
    double y;
};

int my_find(vector<string> vs, string s, int) {
    for (int i = 0 ;  i < (int)vs.size() ; i++) {
        if (vs[i] == s) return i;
    }
    return -1;
}

double my_abs(int x) {
    if (x < 0) return -x;
    else if (x > 0) return x;
    return 0; // buggy if missing this line
}

void print(vector<double>& v) {
    v[0] = 8;

    for (auto num : v) {
        cout << num << endl;
    }
}

int my_find(vector<string> vs, string s) {
    for (unsigned int i =0 ; i < vs.size() ; i++ ) {
        if (vs[i] == s) return i;
    }
    return -1;
}

vector<string> gen_strings(int num) {
    vector<string> result(num);
    for (int i = 0 ; i < num ; i++) result[i] = "abc";
    return result;
}

void test() {
    auto string_list = gen_strings(10000000);
    cout << my_find(string_list, "b") << endl;
}

constexpr double xscale = 10;
constexpr double yscale = 0.8;
constexpr Point scale(Point p) { 
    return {xscale*p.x, yscale*p.y};
}

void user(Point p1) {
    constexpr Point p2 {10,10};
    Point p3 = scale(p1);
    Point p4 = scale(p2);

    cout << p3.x << "," << p3.y << endl;
    cout << p4.x << "," << p4.y << endl;

    // constexpr Point p5 = scale(p1);
    constexpr Point p6 = scale(p2);
    cout << p6.x << "," << p6.y << endl;
}

class Date {
public:
    string toString() { return "Date: " + std::to_string(day) + "/" + std::to_string(month) + "/" + std::to_string(year); } 
    Date(int d, int m, int y) {day = d; month = m; year = y;} // constructor
private:
    int day;
    int month;
    int year;
};

const Date& default_date()
{
    static const Date dd(1,1, 1970);
    return dd;
}

int main() {
    user({10,10});
    Date d = default_date();
    cout << d.toString() << endl;
    return 0;
}
