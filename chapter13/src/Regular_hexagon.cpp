#include "Regular_hexagon.h"
#include "std_lib_facilities.h"

using Graph_lib::Vector_ref;
using Graph_lib::Polygon;

void Regular_hexagon::draw_lines() const {
    // calculate the 6 points first
    double long_side = std::sqrt(3)/2 * dist ;
    double short_side = 1.0/2 * dist;
        
    Polygon poly;
    poly.add( Point(center.x, center.y-dist));
    poly.add( Point(center.x+long_side, center.y-short_side));
    poly.add( Point(center.x+long_side, center.y+short_side));
    poly.add( Point(center.x, center.y+dist));
    poly.add( Point(center.x-long_side, center.y+short_side));
    poly.add( Point(center.x-long_side, center.y-short_side));
    
    poly.set_fill_color(fill_color());
    poly.draw_lines();
}
