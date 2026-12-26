#include <iostream>

using namespace std;

int main() 
{
    cout << "Please enter your first name and age\n";
    string first_name = "???";
    double age = -1;
    cin >> first_name >> age;
    double months = age * 12;
    cout << "Hello, " << first_name << " (age " << months << " months)\n";

    int iage = age;
    iage <<= 2;
    cout << "after shifting: age is " << iage << "\n";

    return 0;
}
