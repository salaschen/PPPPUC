#include "std_lib_facilities.h"

void drill2() {
    int a, b, c, d;
    cin >> a >> oct >> b >> hex >> c >> d;
    cout << a << '\t' << b << '\t' << c << '\t' << d << '\n';
}

void drill1() {
    int birth_year = 1984;

    int year_width = 8;
    int label_width = 16;
    cout << showbase << setw(year_width) << birth_year << setw(label_width) << "decimal" << endl;;
    cout << showbase << hex << setw(year_width) << birth_year << setw(label_width) << "hexadecimal" << endl;
    cout << showbase <<oct << setw(year_width) << birth_year << setw(label_width) << "octal" << endl;

    cout << dec << 42 << endl;
 
}

void drill3() {
    double num = 1234567.89;
    cout << defaultfloat << num << "\tdefaultfloat\n" ;
    cout << fixed << num << "\tfixed\n";
    cout << scientific << num << "\tscientific\n";
}

class People {
public:
    People(string last, string first, string phone, string email):
        last(last), first(first), phone(phone), email(email) {};

    string last;
    string first;
    string phone;
    string email;
};

ostream& operator<<(ostream& os, People& p) {
    int fw = 10;
    int lw = 10;
    int pw = 12;
    int ew = 25;
    os << setw(fw) << p.first ;
    os << setw(lw) << p.last;
    os << setw(pw) << p.phone;
    os << setw(ew) << p.email;
    return os;
}

void drill4() {
    vector<People> peoples = 
       {People("Chen", "Bill", "888", "888@gmail.com"),
       People("Wu", "Jin", "666", "666@qq.com"),
       People("Chen", "Yiming", "1", "1@qq.com"),
       People("Wong", "Ivy", "2", "2@gmail.com"),
       People("Chi", "Mooncake", "3", "3@wechat.com")};

    for (People p: peoples) {
        cout << p << endl;
    }
}

void drill5() {
    string a = "abc";
    string b = "abcd";
    cout << setw(10) << a << b << endl;
}

int main() {
    drill5();
    return 0;
}
