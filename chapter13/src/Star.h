#include "Graph.h"
#include "std_lib_facilities.h"

using Graph_lib::Shape;
using Graph_lib::Point;

#ifndef STAR_H
#define STAR_H

class Star : public Shape {
public:
    Star(Point _center, int _num = 5, int _dist = 50):
        center(_center), num_points(_num), dist(_dist) {
        if (num_points < 3) {
            error("Star: Needs at least 3 points to form a star.");
        }
    };
    void draw_lines() const;
private:
    Point center;
    int num_points;
    int dist;
};

#endif
