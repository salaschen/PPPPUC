#include "std_lib_facilities.h"

using namespace std;

#ifndef Patron_h
#define Patron_h

class Patron {
public:
    Patron(const std::string& uname, string cardnumb): user_name(uname), card_number(cardnumb), fees(0) {};
    Patron(): user_name("admin"), card_number("1"), fees(0){};
    string get_user_name() const { return user_name; };
    string get_card_number() const { return card_number; };
    double get_fees() { return fees; };
    void set_fees(double);
private:
    std::string user_name;
    std::string card_number;
    double fees;
};

ostream& operator<<(ostream&, Patron&);

inline bool operator==(Patron& p1, Patron& p2) {
    return p1.get_user_name() == p2.get_user_name() && p1.get_card_number() == p2.get_card_number();
}

inline bool operator!=(Patron& p1, Patron& p2) {
    return !(p1 == p2);
}
inline void Patron::set_fees(double fee) {
    if (fee >= 0) fees = fee;
}

#endif
