#include "std_lib_facilities.h"
#include <limits>

int area(int length, int width);

class Bad_area {};

void ex() {
   // int s1 = area(7; 
   // int s1 = area(7)
   // Int s1 = area(7);
   // int s1 = area('7);
   int x5 = area(10.7, 9.3);
   cout << x5 << "\n";

   char x6 = area(100, 99999);
   cout << x6 << "\n";
}

int area(int length, int width) {
    if (length <= 0 || width <= 0) {
        error("area() pre-condition");
    }
    int a = length * width;
    if (a <= 0) {
        error("area() post-condition");
    }
    return a;
}

int framed_area(int x, int y) {
    constexpr int frame_width = 2;
    if (x-frame_width<=0 || y-frame_width<=0) {
        error("non-positive area() argument called by framed_area()");
    }
    return area(x-frame_width, y-frame_width);
}

int f() {
    try {
        int x = -1;
        int y = 2;
        int z = 4;
        int area1 = area(x,y);
        if (area1 <= 0) error("non-positive area");
        int area2 = framed_area(1,z);
        int area3 = framed_area(y,z);
        double ratio = double(area1)/area3;
    } catch (Bad_area) {
        cout << "Oops! bad arguments to area() \n";
    }
    return 0;
}

int f2() {

    return area(-1,-1);
}


int main() {
    // will cause post condition of a
    int x = std::numeric_limits<int>::max();
    int y = 2;
    cout << area(x,y) << "\n";

    return 0;
}
