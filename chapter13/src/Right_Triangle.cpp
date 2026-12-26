#include "Right_Triangle.h"
#include "std_lib_facilities.h"

// using Graph_lib::Point;

void Right_Triangle::draw_lines() const {
    Point lpoint = get_long_point(theta, l, point);
    // cout << "long point: (" << lpoint.x << ", " << lpoint.y << ")\n";

    Point spoint = get_short_point(theta, l, s, point);
    fl_line(point.x, point.y, lpoint.x, lpoint.y); // debug
    fl_line(point.x, point.y, spoint.x, spoint.y);                                                  
    fl_line(lpoint.x, lpoint.y, spoint.x, spoint.y);
}

Point get_long_point(double theta, double l, Point corner) {
    double x = corner.x + l * std::cos(theta*1.0/180*std::numbers::pi);
    double y = corner.y + l * std::sin(theta*1.0/180*std::numbers::pi);
    return Point {x, y};
}

Point get_short_point(double theta, double l, double s, Point corner) {
    Point lpoint = get_long_point(theta, l, corner);

    double dx = corner.x - lpoint.x;
    double dy = corner.y - lpoint.y;

    double alpha = std::atan2(dy, dx) / std::numbers::pi * 180;
    alpha += 90;
    double x3 = corner.x + s * std::cos(alpha/180.0 * std::numbers::pi);
    double y3 = corner.y + s * std::sin(alpha/180.0 * std::numbers::pi);
    return Point(x3, y3);
}
