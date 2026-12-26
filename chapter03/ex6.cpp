#include "std_lib_facilities.h"

void order(int &n1, int &n2) {
    if (n1 > n2) {
        int temp = n1;
        n1 = n2;
        n2 = temp;
    }
}

void test1() {
    int num1, num2, num3;
    cout << "Please input three integers, separated by space: ";
    cin >> num1 >> num2 >> num3;

    order(num1, num2);
    order(num2, num3);
    order(num1, num2);

    cout << num1 << "," << num2 << "," << num3 << "\n";
}

void orderString(string& s1, string& s2) {
    if (s1 > s2) {
        s1.swap(s2);
    }
}
void test2() {
    string s1, s2, s3;
    cout << "Please input a string: ";
    cin >> s1;
    cout << "Please input a string: ";
    cin >> s2;
    cout << "Please input a string: ";
    cin >> s3;
    orderString(s1, s2);
    orderString(s2, s3);
    orderString(s1, s2);
    cout << s1+","+s2+","+s3+"\n";
}

int main() {
    test2();
    return 0;
}


