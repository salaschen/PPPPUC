#include "std_lib_facilities.h"


void ex8() {
    int value; 
    cout << "Enter an integer and test whether it's odd or even: ";
    cin >> value;

    string oddity { "odd" };
    if (value % 2 == 0) {
        oddity = "even";
    } 
    cout << "The value " << value << " is an " << oddity << " number.\n";
}

void ex9() {
    string num {""};
    cout << "Enter a number: ";
    cin >> num ;
    string result {""};
    if (num == "0") {
        result = "zero";
    } else if (num == "1") {
        result = "one";
    } else if (num == "2") {
        result = "two";
    } else if (num == "3") {
        result = "three";
    } else if (num == "4") {
        result = "four";
    } else {
        result = "stupid computer!";
    }
    cout << result << "\n";
}

void ex10() {
    string op {""};
    double v1, v2;
    cin >> op >> v1 >> v2 ;
    double result { 0 };
    if (op == "+" || op == "plus") {
        result = v1 + v2;
    } else if (op == "-" || op == "minus") {
        result = v1 - v2;
    } else if (op == "*" || op == "mul") {
        result = v1 * v2;
    } else if (op == "/" || op == "div") {
        result = v1 / v2;
    }
    cout << v1 << " " << op << " " << v2 << " = " << result << "\n";
}

void ex11() {
    vector<int> nums = {0,0,0,0,0,0};
    vector<int> values = {1, 5, 10, 25, 50, 100};
    int total {0};
    vector<string> units =  {"pennies", "nickels", "dimes", "quarters", "half dollars", "dollars"};
    vector<string> units_sing = {"penny", "nickel", "dime", "quarter", "half dollar", "dollar"};
    for (int i = 0; i < units.size(); i++) {
        cout << "How many " << units[i] << " do you have? " ;
        cin >> nums[i];
        total += nums[i] * values[i];
    }

    // print out
    cout << "*****************************************\n";
    for (int i = 0 ; i < nums.size(); i++) {
        if (nums[i] == 0) continue;
        cout << "You have " << nums[i] << " "  << (nums[i] <= 1? units_sing[i] : units[i]) << ".\n";
    }

    cout << "The value of all of your coins is " << total << " cents.\n";
    double dollar { total*1.0 / 100 };
    cout << "The value of all of your coins is $" << dollar << ".\n";
    cout << "*****************************************\n";
}


int main() {
    ex11();
    return 0;
}
