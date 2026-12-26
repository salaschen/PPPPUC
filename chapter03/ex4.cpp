#include "std_lib_facilities.h"

int main() {
    int val1, val2;

    cout << "Enter the first integer value: ";
    cin >> val1;

    cout << "Enter the second integer value: ";
    cin >> val2;


    cout << "\n************RESULT************\n"; 
    cout << "smaller: \t" << (val1 < val2? val1: val2) << "\n";
    cout << "larger: \t" << (val1 > val2? val1: val2) << "\n";
    cout << "difference: \t" << (val1-val2) << "\n";
    cout << "product: \t" << (val1 * val2) << "\n";
    cout << "ratio:   \t" << (val1*1.0 / val2) << "\n";
    cout << "*****************************\n"; 

    return 0;
}
