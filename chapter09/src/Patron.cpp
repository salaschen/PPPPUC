#include "Patron.h"
#include "std_lib_facilities.h"

ostream& operator<< (ostream& os, Patron& p) {
    os << "Patron Name: " << p.get_user_name() << endl;
    os << "Patron card number: " << p.get_card_number() << endl;
    os << "Owed fees: " << p.get_fees() << endl;
    return os;
}

/**
int main() 
{
    cout << "Patron!" << endl;
    Patron p;
    cout << p << endl;
    p.set_fees(100);
    cout << p << endl;
    return 0;
}
*/
