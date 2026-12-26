#include "std_lib_facilities.h"

#ifndef Point_h
#define Point_h

class Point {
public:
    Point(int x, int y): x(x), y(y){};
    Point(): x(0), y(0){};
    int get_x() { return x; }
    int get_y() { return y; }
    void set_x(int _x) { x = _x; }
    void set_y(int _y) { y = _y; }
private:
    int x;
    int y;
};

istream& operator>>(istream& is, Point& p) ;
ostream& operator<<(ostream& os, Point& p);
ofstream& operator<<(ofstream& os, Point& p);
bool operator==(Point& p1, Point& p2); 
bool operator!=(Point& p1, Point& p2) { return !(p1 == p2) ; }

#endif
