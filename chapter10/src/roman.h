#include "std_lib_facilities.h"
#include <set>
#ifndef Roman_h
#define Roman_h

/**
 * I - 1
 * IV - 4
 * V - 5
 * VI - 6
 *
 */

std::set<char> letters = {
    'I', 'V', 'X', 'L', 'C', 'D', 'M'
};

std::map<char, int> m {
    {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
    {'C', 100}, {'D', 500}, {'M', 1000}
};

class Roman_int {
public:
    Roman_int(string nu): numeral(nu) {};
    Roman_int() {};
    string get_numeral() { return numeral; }
    int as_int();
    void set_numeral(string n){ numeral = n; };
    bool is_legal();
private:
    string numeral;
};

int numeral_val(char c) {
    if (letters.contains(c) == false) error("Illegal numeral");
    return m[c];
}

istream& operator>>(istream& is, Roman_int& r) ;
ostream& operator<<(ostream& os, Roman_int& r);

string convert(int num);


#endif
