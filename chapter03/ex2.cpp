#include "std_lib_facilities.h"

int main() {
    double miles;

    cout << "Enter a number of miles: ";
    cin >> miles;

    double kilometers { 1.609 * miles };
    cout << miles << " miles equals to " << kilometers << " kilometers\n";

    return 0;
}

