#ifndef DLINE_H
#define DLINE_H
#include "Graph.h"

#define sqr(a) ((a)*(a))

class DLine: public Graph_lib::Shape {
public:
    DLine(Graph_lib::Point p1, Graph_lib::Point p2);
    void draw_lines() const;

private:
    void add_arrow();
    void add_vertical_arrow();
    void add_other_arrow();
    Graph_lib::Point p1;
    Graph_lib::Point p2;
    Graph_lib::Polygon arrow;
};

#endif
