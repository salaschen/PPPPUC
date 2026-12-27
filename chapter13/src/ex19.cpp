#include "std_lib_facilities.h"
#include "Star.h"
#include "Graph.h"
#include "Simple_window.h"

int main() {
    Simple_window win {Point(100,100), 1200, 900, "Star"};
    win.color(Color::white);
    int n = 3; // number of points
    int dist = 100;
    int b_size = 300; // boundary size
    Vector_ref<Star> stars;                     
    for (int i = 0; i < 3; i++) {
        int by = i * b_size; // top-left of the boundary
        int cy = by + b_size/2;
        for (int j = 0;  j < 3; j ++) {
            int bx = j * b_size; // top-left of the boundary
            int cx = bx + b_size/2;
            stars.push_back(new Star(Point(cx,cy), n++, dist));
            stars[stars.size()-1].set_color(Color::black);
            stars[stars.size()-1].set_fill_color(Color(i*2+j));
            win.attach(stars[stars.size()-1]);
        }
    }
    win.wait_for_button();
    cout << "Star!\n";
}
