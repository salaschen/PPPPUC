#include "std_lib_facilities.h"
#include <limits>

int getMeter(string val, double & result) ;
void ex1() {
    double v1, v2;
    while (cin >> v1 >> v2) {
        double small {(v1 < v2)? v1: v2};
        double large {(v1 < v2)? v2: v1};
        if (small == large) {
            cout << "the numbers are equal\n";
        } else if ((large-small)<1.0/100) {
            cout << "the numbers are almost equal\n";
        } else {
            cout << "the smaller value is: " << small << "\nthe larger value is: " << large << "\n";
        }
    }
}

void ex6() {
    double small, large;
    double temp;
    cin >> temp;
    small = temp;
    large = temp;
    while (cin >> temp) {
        cout << temp; 
        if (temp <= small) {
            small = temp;
            cout << " (the smallest so far)";
        }
        if (temp >= large) {
            large = temp;
            cout << " (the largest so far)";
        }
        cout << "\n";
    }
}

// Add a unit to each double entered
void ex7() {
    string test = {""};
    double sum {0};
    double smallest {std::numeric_limits<double>::max()};
    double largest { std::numeric_limits<double>::min()};
    vector<double> values {};

    while (getline(cin, test)) {
       double result {0};
       if (getMeter(test, result) == 1) {
           cout << test << " : invalid format or unit.\n";
       } else {
           cout << test << " = " << result << " m\n";
           sum += result;
           smallest = (result < smallest)? result: smallest;
           largest = (result > largest)? result: largest;
           values.push_back(result);
       }
    }
    cout << "***************************\n";
    sort(values);
    cout << "[";
    for (auto val : values) {
        cout << val << " ";
    }
    cout << "]\n";
    cout << "***************************\n";
    cout << "smallest is " << smallest << "\n";
    cout << "largest is " << largest << "\n";
    cout << "sum is " << sum << "\n";
    cout << "***************************\n";
}

// Need to remove spaces
string extractUnit(string val) {
    string result {""};
    for (int i = val.size()-1; i >= 0 ; i--) {
        if ((val[i] < '0' || val[i] > '9') && val[i] != '.') {
            result = val[i] + result;
        } else {
            break;
        }
    }
    auto it = remove(result.begin(), result.end(), ' ');
    result.erase(it, result.end());
    return result;
}

// accept cm, in, ft, m
// return 1 if error
int getMeter(string val, double & result) {
    if (val.size() < 2) {
        return 1;
    }
    try {
        string unit = extractUnit(val);
        if (unit == "cm") {
            result = stod(val.substr(0, val.size()-2)) / 100.0; // convert from cm -> m
        } else if (unit == "m") {
            result = stod(val.substr(0, val.size()-1));
        } else if (unit == "in") {
            result = stod(val.substr(0, val.size()-2)) * 2.54 / 100;
        } else if (unit == "ft") {
            result = stod(val.substr(0, val.size()-2)) * 12 * 2.54 / 100;
        } else {
            return 1;
        }
    } catch (exception e) {
        return 1;
    }
    return 0;
}


int main() {
    ex7();
    return 0;
}
