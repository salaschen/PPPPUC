#include "std_lib_facilities.h"
#include "Graph.h"
#ifndef Box_Guard
#define Box_Guard

class Box: public Graph_lib::Shape {
public:
    Box(double _tlx, double _tly, double _w, double _h): 
        tlx(_tlx), tly(_tly), w(_w), h(_h) {};
    Box(double _tlx, double _tly, double _w, double _h, string _text ): 
        tlx(_tlx), tly(_tly), w(_w), h(_h), text(_text) {};
    void draw_lines() const;
private:
    double tlx;
    double tly;
    double w;
    double h;
    string text;
};

Graph_lib::Point n(Graph_lib::Rectangle& rec);
Graph_lib::Point s(Graph_lib::Rectangle& rec);
Graph_lib::Point e(Graph_lib::Rectangle& rec);
Graph_lib::Point w(Graph_lib::Rectangle& rec);
Graph_lib::Point center(Graph_lib::Rectangle& rec);
Graph_lib::Point ne(Graph_lib::Rectangle& rec);
Graph_lib::Point sw(Graph_lib::Rectangle& rec);
Graph_lib::Point se(Graph_lib::Rectangle& rec);
Graph_lib::Point nw(Graph_lib::Rectangle& rec);





#endif
