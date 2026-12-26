#include "Ex5.h"
#include "math.h"

Point n(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();

    return Point(center.x, center.y - r);
}

Point s(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();

    return Point(center.x, center.y + r);
}

Point w(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();

    return Point(center.x-r, center.y);
}

Point e(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();

    return Point(center.x+r, center.y);
} 

Point ne(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();
    
    double d = r * 1.0 / std::sqrt(2);

    return Point(center.x+d, center.y-d);
} 

Point nw(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();
    
    double d = r * 1.0 / std::sqrt(2);

    return Point(center.x-d, center.y-d);
} 

Point se(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();
    
    double d = r * 1.0 / std::sqrt(2);

    return Point(center.x+d, center.y+d);
} 

Point sw(Circle& circle) {
    Point center = circle.center();
    int r = circle.radius();
    
    double d = r * 1.0 / std::sqrt(2);

    return Point(center.x-d, center.y+d);
} 

Point ellipse_w(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x - ellipse.major();
    double y = center.y;
    return Point(x, y);
}

Point ellipse_e(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x + ellipse.major();
    double y = center.y;
    return Point(x, y);
}

Point ellipse_n(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x;
    double y = center.y - ellipse.minor();
    return Point(x, y);
}

Point ellipse_s(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x;
    double y = center.y + ellipse.minor();
    return Point(x, y);
}

Point ellipse_se(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x + ellipse.major();
    double y = center.y + ellipse.minor();
    return Point(x, y);
}

Point ellipse_sw(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x - ellipse.major();
    double y = center.y + ellipse.minor();
    return Point(x, y);
}

Point ellipse_ne(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x + ellipse.major();
    double y = center.y - ellipse.minor();
    return Point(x, y);
}

Point ellipse_nw(Ellipse& ellipse) {
    Point center = ellipse.center();
    double x = center.x - ellipse.major();
    double y = center.y - ellipse.minor();
    return Point(x, y);
}


