#include "Arc.h"

void Arc::draw_lines() const {
    Shape::draw_lines();
    fl_begin_line();
    fl_arc(x,y,r,start, end);
    fl_end_line();
}

