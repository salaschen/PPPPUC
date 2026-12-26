#include "std_lib_facilities.h"
#include <set>

std::set<char> vowels {'a','e','i','o','u', 'A', 'E', 'I', 'O', 'U'};

string display_line(string line) {
    string result = "";
    bool prev_space = false;
    for (char c : line) {
        if (!vowels.contains(c)) {
            result += c;
        }
    }
    return result;
}

int main(int argc, char** argv) {
    cout << "Remove Vowels!\n";
    if (argc <=  1) {
        cout << "File name needed!\n";
        return 0;
    }

    string fname = argv[1];
    ifstream is {fname};
    if (!is) error("cannot open ", fname);

    for (string line; std::getline(is, line); ) {
        cout << display_line(line) << endl;
    }

    return 0;
}
