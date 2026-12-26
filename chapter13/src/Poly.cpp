#include "Poly.h"
#include "std_lib_facilities.h"

using Graph_lib::Point;
using Graph_lib::Vector_ref; 

bool hasAtLeastThreeDistinctPoints(const Vector_ref<Point>& points);
bool allPointsInLine(const Vector_ref<Point>& points);

Poly::Poly(Vector_ref<Point>& _points) {
    // test if points can form a polygon.
    bool enough = hasAtLeastThreeDistinctPoints(_points);
    if (!enough) {
        error("Not enough points to form a polygon.");
    }
    cout << "enough points tested\n";

    bool sameLine = allPointsInLine(_points);
    if (sameLine) {
        error("All the points are on the same line.");
    }

    cout << "same line tested\n";
    
    for (int i = 0; i < _points.size() ; i++) {
        poly_points.push_back(new Point(_points[i].x, _points[i].y));
    }

    return ;
};

bool allPointsInLine(const Vector_ref<Point>& points) {
    Point p1 = points[0];
    Point p2 = points[1] ;
    int j = 2;
    while (p2 == p1 && j < points.size()) {
        p2 = points[j];
        j++;
    }

    // v1 = (p1.x-p2.x, p1.y-p2.y)
    for (int i = 2; i < points.size() ; i++) {
        Point p3 = points[i];
        // v2 = (p1.x-p3.x, p1.y-p3.y)
        // now compute cross product of v1 and v2, see if it's zero.
        int t = (p1.x-p2.x)*(p1.y-p3.y) - (p1.y-p2.y)*(p1.x-p3.x);
        if (t != 0) return false;  // found p3 and p1, p2 not on the same line. Can return.
    }
    return true;
}

bool hasAtLeastThreeDistinctPoints(const Vector_ref<Point>& points) {
    if (points.size() < 3) return false;
    Vector_ref<Point> dist;
    
    for (int i = 0 ; i <  points.size() ; i++) {
        Point cur = points[i];
        bool dup = false;
        for (int j = 0 ; j < dist.size(); j++) {
            if (dist[j] == cur) {
                dup = true;
                break;
            }
        }
        if (!dup) {
            dist.push_back(new Point(cur.x, cur.y));
        }
        // cout << "dist size is " << dist.size() << endl; // debug
        if (dist.size() >= 3)  return true;
    }

    return false;
}

// not enough points: passed: passed: passed: passed
void ex1() {
    Vector_ref<Point> points;
    Poly poly {points};
}

// same line: passed
void ex2() {
    Vector_ref<Point> points;
    points.push_back(new Point(1,1));
    points.push_back(new Point(2,2));
    points.push_back(new Point(3,3));
    Poly poly {points};
}

// duplicate
void ex3() {
    Vector_ref<Point> points;
    points.push_back(new Point(1,1));
    points.push_back(new Point(2,2));
    points.push_back(new Point(1,1));
    Poly poly {points};
}

// duplicate but enough points
void ex4() {
    Vector_ref<Point> points;
    points.push_back(new Point(1,1));
    points.push_back(new Point(2,2));
    points.push_back(new Point(1,1));
    points.push_back(new Point(1,7));
    Poly poly {points};
}

int main() {
    ex4();
    cout << "Poly class!\n";
}
