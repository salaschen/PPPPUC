#include "Star.h"

using Graph_lib::Point;
using Graph_lib::Polygon;

Point getConcavePoint(Point& p1, Point& p2, Point c);

void Star::draw_lines() const {
    vector<Point> points; // remembering all pointy-points.
    double theta = 360.0 / num_points;
    points.push_back(Point(center.x, center.y-dist)); // First point is 90 degress up.
    double cur_angle = 90;                                           

    Polygon poly;
    poly.add(points[points.size()-1]);
    for (int i = 1 ; i < num_points; i++) {
        cur_angle -= theta;
        double dx = dist * std::cos(cur_angle/180.0*std::numbers::pi);
        double dy = dist * std::sin(cur_angle/180.0*std::numbers::pi);
        
        Point p1 = points[points.size()-1];
        Point p2 = Point(center.x+dx, center.y-dy);
        Point p3 = getConcavePoint(p1, p2, center);
        poly.add(p3);
        poly.add(p2);
        points.push_back(p2);
    }
    
    // last point with the first point
    Point p1 = points[points.size()-1];
    Point p2 = points[0];
    Point p3 = getConcavePoint(p1, p2, center);
    poly.add(p3);

    poly.set_fill_color(fill_color());
    poly.draw_lines();
    return;
}

Point getConcavePoint(Point& p1, Point& p2, Point c) {
    Point m = Point((p1.x+p2.x)/2.0, (p1.y+p2.y)/2.0);
    Point p3 = Point((c.x+m.x)/2.0, (c.y+m.y)/2.0);
    return p3;
}





