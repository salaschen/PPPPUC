#include "std_lib_facilities.h"

int main() {
    // int 1a; // illegal
    // int a!b { 2 } ; cout << a!b << "\n"; // illegal
    // int a#b { 2 } ; cout << a#b << "\n"; // illegal

    int a$ {1}; cout << a$ << "\n"; // should be illegal?
    int a$b { 2 } ; cout << a$b << "\n"; // should be illegal?

    return 0;
}
