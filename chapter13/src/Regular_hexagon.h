#include "Graph.h"

#ifndef REGULAR_HEXAGON_H
#define REGULAR_HEXAGON_H

using Graph_lib::Point;
using Graph_lib::Shape;

class Regular_hexagon : public Shape {
public:
    Regular_hexagon(Point _center, double _dist): 
        center(_center), dist(_dist) {}
    void draw_lines() const;
    // void draw() const;
private:
    double dist;
    Point center;
};


#endif
