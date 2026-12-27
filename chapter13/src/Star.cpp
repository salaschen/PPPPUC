#include "Star.h"
#include <numbers>
#include <cmath>

using Graph_lib::Point;

Point getConcavePoint(Point p1, Point p2, Point c);

void Star::draw_lines() const {
    Point center = point(0);
    double theta = 360.0 / num_points;

    Point top (Point(center.x, center.y-dist));
    Point cur = top;
    double cur_angle = 90;                                           

    Graph_lib::Lines lines;

    fl_color(fill_color().as_int());

    bool toFill = fill_color().visibility();
    bool toDraw = color().visibility();
    if (toFill) {
        fl_begin_complex_polygon();
        fl_vertex(top.x, top.y);
    }
    for (int i = 1 ; i < num_points; i++) {
        cur_angle -= theta;
        double dx = dist * std::cos(cur_angle/180.0*std::numbers::pi);
        double dy = dist * std::sin(cur_angle/180.0*std::numbers::pi);
        Point p1 = cur;
        Point p2 = Point(std::round(center.x+dx), std::round(center.y-dy));
        Point p3 = getConcavePoint(p1, p2, center);
        if (toFill) {
            fl_vertex(p3.x,p3.y);
            fl_vertex(p2.x,p2.y);
        }
        if (toDraw) {
            lines.add(p1,p3);
            lines.add(p3,p2);
        }
        cur = p2;
    }
    
    // last point with the first point
    Point p1 = cur;
    Point p2 = top;
    Point p3 = getConcavePoint(p1, p2, center);
    if (toFill) {
        fl_vertex(p3.x,p3.y);
        fl_end_complex_polygon();
    }
    if (toDraw) {
        lines.add(p1,p3);
        lines.add(p3,p2);
    }
    
    fl_color(color().as_int());
    lines.set_color(color());
    if (toDraw) {
        lines.draw_lines();
    }
    return;
}

Point getConcavePoint(Point p1, Point p2, Point c) {
    double m_x = (p1.x+p2.x)/2.0;
    double m_y = (p1.y+p2.y)/2.0;
    Point p3 = Point(std::round((c.x+m_x)/2.0), std::round((c.y+m_y)/2.0));
    return p3;
}





