#include "my.h"
int foo;

void swap_v(int a, int b) { int temp; temp = a, a = b; b = temp; }
void swap_r(int& a, int& b)  { int temp; temp = a, a = b; b = temp; }
// void swap_cr(const int& a, const int& b)  { int temp; temp = a, a = b; b = temp; }

void drill2() {
    int x = 7;
    int y = 9;
    cout << "x:" << x << ", y:" << y << endl;
    swap_r(x,y); 
    cout << "x:" << x << ", y:" << y << endl;
    // swap_r(7,9);

    const int cx = 7;
    const int cy = 9;
    cout << "x:" << cx << ", y:" << cy << endl;
    // swap_r(cx,cy);
    cout << "x:" << cx << ", y:" << cy << endl;
    // swap_r(7.7,9.9);

    double dx = 7.7;
    double dy = 9.9;
    cout << "x:" << dx << ", y:" << dy << endl;
    // swap_r(dx,dy);
    cout << "x:" << dx << ", y:" << dy << endl;
}

void drill1() {
    foo = 7;
    print_foo();
    print(99);
}

int main() {
    drill2();
    return 0;
}
