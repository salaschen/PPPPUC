#include "roman.h"

std::map<int, string> roman_map = {
    {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
    {100, "C"}, {90, "XC"}, {50, "L"}, {40, "XL"},
    {10, "X"}, {9, "IX"}, {5, "V"}, {4, "IV"}, {1, "I"}
};

string convert(int num) {
    string result = "";
    for (auto it = roman_map.rbegin(); it != roman_map.rend(); it++) {
        int value = it->first;
        while (num >= value) {
            result += roman_map[value];
            num -= value;
        }
    }
    return result;
}

bool Roman_int::is_legal() {
    if (numeral.length() == 0) return false;
    for (char c: numeral) {
        if (letters.contains(c) == false) {
            return false;
        }
    }
    return true;
}

int Roman_int::as_int() {
    if (!is_legal()) {
        error("Illegal numeral");
    }
    int value = 0;
    for (unsigned int i = 0 ; i < numeral.length() ; i++) {
        if (i == numeral.length()-1) {
            value += numeral_val(numeral[i]);
        } else {
            int v1 = numeral_val(numeral[i]) ;
            int v2 = numeral_val(numeral[i+1]);
            if (v1 < v2) {
                value -= v1;
            } else {
                value += v1;
            }
        }
    }
    return value;
}

istream& operator>>(istream& is, Roman_int& r) {
    string w;
    is >> w;
    r.set_numeral(w);
    if (!is) return is;
    if (r.is_legal() == false) {
        error("Illegal numeral");
    }
    return is;
}

void test1() {
    string n;
    int val;
    Roman_int r;
    while (cin >> r >> val) {
        cout << r.get_numeral() << " " <<  r.as_int() << " " << val << endl;

        string c = convert(val);
        cout << val << " " << c << endl;
    }
}

Roman_int add(Roman_int& r1, Roman_int& r2) {
    int total = r1.as_int() + r2.as_int();
    return Roman_int(convert(total));
}

// tested
void test_plus() {
    string filename = "./data/roman_addition.txt";
    ifstream isf (filename);
    if (!isf) return;

    string r1, r2, r3, c1, c2;
    while (isf >> r1 >> c1 >> r2 >> c2 >> r3) {
        Roman_int ro1 (r1);
        Roman_int ro2 (r2);
        auto ro3 = add(ro1, ro2);
        cout << ro1.get_numeral() << " + " << ro2.get_numeral() << " = " << ro3.get_numeral() << endl;
    }
}

int main() {
    cout << "Roman numeral!" << endl;
    // test1();
    test_plus();

    return 0;
}
