#include "Box.h"
#include "Arc.h"
#include "Graph.h"
#include "std_lib_facilities.h"

using Graph_lib::Text;
using Graph_lib::Point;

void Box::draw_lines() const {
    // radius of the rounded corner
    double r = (w < h)? w / 10.0 : h / 5.0;

    // draw 4 lines
    fl_line(tlx, tly+r, tlx,  tly+h-r); // left vertical
    fl_line(tlx+r, tly, tlx+w-r, tly); // top
    fl_line(tlx+r, tly+h, tlx+w-r, tly+h); // bottom
    fl_line(tlx+w, tly+r, tlx+w, tly+h-r); // right vertical 
                                           
    // draw 4 corners
    Graph_lib::Vector_ref<Arc> arcs;
    arcs.push_back(new Arc(tlx+r, tly+r, r, 180, 90)); // top left
    arcs.push_back(new Arc(tlx+w-r, tly+r, r, 90, 00)); // top right 
    arcs.push_back(new Arc(tlx+r, tly+h-r, r, 180, 270)); // bottom left
    arcs.push_back(new Arc(tlx+w-r, tly+h-r, r, 270, 360)); // top left

    for (int i = 0 ; i < arcs.size(); i++) {
        arcs[i].draw_lines();
    }

    int font_size = 25;

    int v_buffer = (h-font_size) / 2;
    int h_buffer = (w - font_size * text.size()) > 0? (w-font_size*text.size())/2 : 10;
    
    // fl_color(fill_color().as_int()); // set fill color

    // cout << "h_buffer: " << h_buffer << endl; // debug
    Text t(Point(tlx+h_buffer, tly+v_buffer + font_size), text);
    t.set_font_size(font_size);
    t.draw_lines();
}

Graph_lib::Point n(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width()/2, rec.point(0).y);
}

Graph_lib::Point s(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width()/2, rec.point(0).y+rec.height());
}

Graph_lib::Point w(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x , rec.point(0).y + rec.height()/2);
}

Graph_lib::Point e(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width(), rec.point(0).y+rec.height()/2);
}

Graph_lib::Point center(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width()/2, rec.point(0).y+rec.height()/2);
}

Graph_lib::Point ne(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width(), rec.point(0).y);
}

Graph_lib::Point se(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x + rec.width(), rec.point(0).y+rec.height());
}

Graph_lib::Point sw(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x, rec.point(0).y+rec.height());
}

Graph_lib::Point nw(Graph_lib::Rectangle& rec) {
    return Graph_lib::Point(rec.point(0).x, rec.point(0).y);
}
