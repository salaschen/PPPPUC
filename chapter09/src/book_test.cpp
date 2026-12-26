#include "std_lib_facilities.h"
#include "book.h"

void test_is_isbn() {
    Book b;
    vector<string> valid = {
        "1-1-1-1", "1-1-2-x",
        "123-0-222-x", "0-0-0-0"
    };
    for (auto s: valid) {
        cout << s << "\t - valid, actual: " << b.is_valid_isbn(s) << endl;
    }
     
    vector<string> invalid = {
        "1", "1-2", "1-2-2", "12-1",
        "1-1-x-1", "x-1-1-1", "x-1-1-1",
        "1-1-1-%", "1d-1-1-1"
    };
    for (auto s: invalid) {
        cout << s << "\t - invalid, actual: " << b.is_valid_isbn(s) << endl;
    }
}
 

void test_equal() {
    Book b1 ("1-1-1-1");
    Book b2 ("1-1-1-1");
    cout << (b1 == b2) << ", should be true\n";
    cout << (b1 == b2) << ", should be true\n";

    Book b3("1-1-1-d");
    cout << (b1 != b2) << ", should be false\n";
    cout << (b2 != b1) << ", should be false\n";
    cout << (b1 != b3) << ", should be true\n";
    cout << (b2 != b3) << ", should be true\n";

    cout << "Book b1: \n";
    cout << b1;
}
 
int main() {
    test_equal();
    return 0;
}

