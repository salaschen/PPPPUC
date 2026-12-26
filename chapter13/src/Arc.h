#include "Graph.h"
#ifndef Arc_Guard
#define Arc_Guard

class Arc: public Graph_lib::Shape {
public:
    Arc(double _x, double _y, double _r, double _start, double _end):
        x(_x), y(_y), r(_r), start(_start), end(_end) {}
    void draw_lines() const;

private:
    double x;
    double y;
    double r;
    double start;
    double end;
};

#endif
