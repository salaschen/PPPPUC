#include "point.h"

istream& operator>>(istream& is, Point& p) {
    int x,y;
    is >> x >> y;
    if (!is) error("Point input: incorrect input");
    p.set_x(x);
    p.set_y(y);
    return is;
}

ostream& operator<<(ostream& os, Point &p) {
    return os << "(" << p.get_x() << "," << p.get_y() << ")";
}

bool operator==(Point& p1, Point& p2) {
    return p1.get_x() == p2.get_x() && p1.get_y() == p2.get_y();
}

void read_points() {
    vector<Point> points;
    int size = 3;
    for (int i = 0 ; i < size ; i++) {
        Point p;
        cin >> p; 
        points.push_back(p);
    }

    const string filename = "mydata.txt";
    ofstream ost ( filename );
    if (!ost) error("can't open output file " , filename);

    for (Point p: points) {
        ost << "(" <<  p.get_x() << ", " << p.get_y() << ")" << endl;
    }   
    ost.close();

    ifstream ist(filename);
    if (!ist) error("can't open input file ", filename);
    vector<Point> processed_points;
    while (true) {
        int x, y;
        char c;
        ist >> c >> x >> c >> y >> c; 
        // cout << c << x << y << endl; // debug
        if (!ist) break;
        processed_points.push_back(Point(x,y));
    }
    ist.close();

    // compare with the original points.
    for (unsigned int i = 0; i < points.size(); i++) {
        if (points[i] != processed_points[i]) {
            cout << "Something's wrong!" << endl;
            break;
        }
    }
    cout << "All points are correct!\n";
}


int main() {
    cout << "Hello Point!" << endl;
    read_points();
    return 0;
}
