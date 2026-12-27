#include "std_lib_facilities.h"
#include "Star.h"
#include "Graph.h"
#include "Simple_window.h"

// draw stars in different colors
void test1() {
    Simple_window win {Point(100,100), 1200, 900, "Star"};
    win.color(Color::white);
    int n = 3; // number of points
    const int dist = 100;
    const int b_size = 300; // boundary size
    int color_index = 1;
    Vector_ref<Star> stars;                     
    for (int row = 0; row < 3; row++) {
        int by = row * b_size; // top-left of the boundary
        int cy = by + b_size/2;
        for (int col = 0;  col < 3; col++) {
            int bx = col * b_size; // top-left of the boundary
            int cx = bx + b_size/2;
            stars.push_back(new Star(Point(cx,cy), n++, dist));
            int cur_index = stars.size()-1;
            stars[cur_index].set_color(Color::black);
            stars[cur_index].set_fill_color(Color(color_index++));
            win.attach(stars[cur_index]);
        }
    }
    win.wait_for_button();
}

// Moving the star
void test2() {
    Simple_window win {Point(100,100), 1200, 900, "Star"};
    win.color(Color::white);
    
    Star st (Point(200,200), 6, 100);
    st.set_fill_color(Color::green);
    win.attach(st);

    int times = 0;
    while (times++ < 10) {        
        st.move(50,50);
        win.wait_for_button();
    }
}

int main() {
    test2();
    cout << "Star!\n";
    return 0;
}
