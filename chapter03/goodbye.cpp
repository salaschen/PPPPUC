#include "std_lib_facilities.h"

int main() 
{
    double d = 0;

    double x {2.7};
    int y {x};
    int a { 10000};
    char b { a } ;
    
    cout << x << "\n";
    cout << y << "\n";
    cout << a << "\n";
    cout << b << "\n";

    /*
    while (cin >> d) {
        int i = d;
        char c = i;
        int i2 = c;
        cout << "d == " << d
             << " i == " << i
             << " i2 == " << i2
             << " char(" << c << ")\n";
    }
    */
}
