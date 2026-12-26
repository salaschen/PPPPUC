#include "Regular_polygon.h"
#include "std_lib_facilities.h"

void Regular_polygon::draw_lines() const {
    if (sides <= 2) {
        error("Need to have more than 2 sides to draw a polygon");
    }

    // work out the length of the sides first.
    double inner_angle = 360.0 / sides;
    double side_length = std::sqrt(2*dist*dist*(1-std::cos(inner_angle/180 *std::numbers::pi)));

    double corner_angle =  (sides-2)*180.0/sides; // each corner angle
    double theta = 180-corner_angle;

    // debug
    // cout << "sides: " << sides << " inner angle: " << inner_angle;
    // cout << " theta: " << theta << " side_length" <<  side_length << endl;                                                                                  
    
    // Calculate the first two points. The first line is always horizontal on top.
    double dx = dist * std::sin(inner_angle/2/180 * std::numbers::pi);
    double dy = dist * std::cos(inner_angle/2/180 * std::numbers::pi);

    Point p1 {center.x-dx, center.y-dy};
    Point p2 {center.x+dx, center.y-dy};

    Graph_lib::Mark m (center, 'C'); // center
    m.draw_lines(); 
    fl_line(p1.x, p1.y, p2.x, p2.y); // first line.

    double alpha = 0;
    double x2 = p2.x;
    double y2 = p2.y;
    for (int i = 0 ; i < sides-1; i++) {
        alpha = alpha + theta;
        double x3 = x2 + side_length * std::cos(alpha/180*std::numbers::pi);
        double y3 = y2 + side_length * std::sin(alpha/180*std::numbers::pi);
        fl_line(x2, y2, x3, y3);
        x2 = x3;
        y2 = y3;
    }
}



