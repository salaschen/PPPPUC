#ifndef STAR_H
#define STAR_H

#include "Graph.h"
#include "std_lib_facilities.h"


class Star : public Graph_lib::Shape {
public:
    Star(Graph_lib::Point _center, int _num = 5, int _dist = 50):
        num_points(_num), dist(_dist) {
        if (num_points < 3) {
            error("Star: Needs at least 3 points to form a star.");
        }
        if (dist < 10) {
            error("Star: distance from center to points need to be at least 10");
        }
        add(_center);
    };
    void draw_lines() const override;
private:
    int num_points;
    int dist;
};

#endif
