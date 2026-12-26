#include "Graph.h"

using Graph_lib::Point;
using Graph_lib::Circle;
using Graph_lib::Ellipse;

#ifndef EX5_H
#define EX5_H

Point n(Circle& circle);
Point s(Circle& circle);
Point e(Circle& circle);
Point w(Circle& circle);
Point center(Circle& circle);
Point ne(Circle& circle);
Point se(Circle& circle);
Point sw(Circle& circle);
Point nw(Circle& circle);

Point ellipse_n(Ellipse& ellipse);
Point ellipse_s(Ellipse& ellipse);
Point ellipse_e(Ellipse& ellipse);
Point ellipse_w(Ellipse& ellipse);
Point ellipse_center(Ellipse& ellipse);
Point ellipse_ne(Ellipse& ellipse);
Point ellipse_se(Ellipse& ellipse);
Point ellipse_sw(Ellipse& ellipse);
Point ellipse_nw(Ellipse& ellipse);


#endif
