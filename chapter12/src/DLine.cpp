#include "DLine.h"
#include "std_lib_facilities.h"
#include <cmath>

using namespace Graph_lib;

DLine::DLine(Graph_lib::Point _p1, Graph_lib::Point _p2) {
    add(_p1);
    add(_p2);

    p1 = _p1;
    p2 = _p2;

    add_arrow();
};

void DLine::add_arrow() {
    cout << "adding arrow..." << endl;
    // if the line is vertical
    if (p1.x == p2.x) {
        add_vertical_arrow();
    } else {
        add_other_arrow();
    }
}

/**
double sqr(double a) {
    return a * a;
}
*/

void DLine::add_other_arrow() {
    Point from = p1;
    Point to = p2;

    double L = std::sqrt(sqr(from.x-to.x)+sqr(from.y-to.y));
    double ux = (from.x-to.x)/L;
    double uy = (from.y-to.y)/L;
    double pi = std::numbers::pi;

    double cos30 = std::cos(30*pi/180.0);
    double sin30 = std::sin(30*pi/180.0);

    double Ax = to.x + 10*(ux*cos30 - uy * sin30);
    double Ay = to.y + 10*(ux*sin30 + uy * cos30);

    double Bx = to.x + 10*(ux*cos30 + uy * sin30);
    double By = to.y + 10*(-1 * ux * sin30 + uy * cos30); 

    arrow.add(Point(to.x, to.y));
    arrow.add(Point(Ax, Ay));
    arrow.add(Point(Bx, By));
    arrow.set_fill_color(Color::black);
}

void DLine::add_vertical_arrow() {
    Graph_lib::Point from = p1;
    Graph_lib::Point to = p2;
    int w = 5;
    int h = (int)(std::sqrt((w*2)*(w*2)-w*w));
    if (to.y > from.y) { // downward
        arrow.add(to);
        arrow.add(Graph_lib::Point(to.x+w, to.y-h));
        arrow.add(Graph_lib::Point(to.x-w, to.y-h));
        arrow.set_fill_color(Color::black);
    } 
    else { // arrow pointing upward
        arrow.add(to);
        arrow.add(Point(to.x+w, to.y+h));
        arrow.add(Point(to.x-w, to.y+h));
        arrow.set_fill_color(Color::black);
    }
}

void DLine::draw_lines() const 
{
    // draw line.
    Shape::draw_lines();
    cout << "number of points is: " << number_of_points() << endl;

    // draw arrow
    cout << "drawing arrow..." << endl;
    arrow.draw_lines();
}
