#include "std_lib_facilities.h"

int main() {
    cout << "Enter the name of the person you want to write to ";
    string first_name;
    cin >> first_name;

    string friend_name;
    cout << "Enter a friend's name: ";
    cin >> friend_name;

    char friend_sex { 0 };
    cout << "what is sex of the friend (m/f) " ;
    cin >> friend_sex;

    int age {0};
    cout << "what is your age? " ;
    cin >> age;

    cout << "\nDear " << first_name << ",\nHow are you?\nI am fine. \nI miss you.\n";
    cout << "Have you seen " << friend_name << " lately?\n";

    cout << "If you see " << friend_name << " please ask " << ((friend_sex == 'm')? "him" : "her") << " to call me.\n";

    if (age < 0 || age >= 110) {
        simple_error("you're kidding!");
    }
    else {
        cout << "I hear you just had a birthday and you are " << age << " years old.\n";
    }
    if (age < 12) {
        cout << "Next year you will be " << age+1 << ".\n";
    } else if (age == 17) {
        cout << "Next year you will be able to vote."  << "\n";
    } else if (age > 70) {
        cout << "I hope you are enjoying retirement.\n";
    }


    return 0;
}
