#include "Graph.h"
using Graph_lib::Point;
using Graph_lib::Shape;

#ifndef REGULAR_POLYGON_H
#define REGULAR_POLYGON_H

class Regular_polygon : public Shape {
public:
    Regular_polygon(int _sides, Point _center, double _distance):
        sides(_sides), center(_center), dist(_distance) {};
    void draw_lines() const ; 

private:
    int sides;
    Point center;
    double dist;
};


#endif
