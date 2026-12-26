#include "Graph.h"

using Graph_lib::Point;
using Graph_lib::Vector_ref;
using Graph_lib::Shape;

#ifndef POLY_H
#define POLY_H

class Poly: public Shape {
public:
    Poly(Vector_ref<Point>& points);
private:
    Vector_ref<Point> poly_points;
};

#endif
