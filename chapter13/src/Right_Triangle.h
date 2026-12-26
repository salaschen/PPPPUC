#include "Graph.h"

#ifndef RIGHT_TRIANGLE_H
#define RIGHT_TRIANGLE_H

using Graph_lib::Point;
using Graph_lib::Shape;

class Right_Triangle : public Shape  {
public:
    Right_Triangle(Point _p, double _l, double _s, double _theta):
        point(_p), l(_l), s(_s), theta(_theta) {};
    void draw_lines() const;
private:
    Point point;    // the right angle point.
    double l;       // length of the long side
    double s;       // length of the short side
    double theta ;  // angle between x-axis and long side 
};

Point get_long_point(double theta, double l, Point corner);
Point get_short_point(double theta, double l, double s, Point corner);
#endif 

