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

void test3() {
    Simple_window win {Point(100,100), 1200, 900, "Star"};
    win.color(Color::white);
    
    Star st1 (Point(200,200), 6, 100);
    st1.set_fill_color(Color(Color::black, Color::invisible)); // no fill
    st1.set_color(Color::red); // red line                                               
    win.attach(st1);

    Star st2 (Point(400,200), 6, 100);
    st2.set_fill_color(Color::green); // fill with green
    st2.set_color(Color(Color::black, Color::invisible)); // no line                                               
    win.attach(st2);

    Star st3 (Point(300,400), 6, 100);
    st3.set_fill_color(Color(Color::red, Color::invisible)); // no fill
    st3.set_color(Color(Color::black, Color::invisible)); // no line 
    win.attach(st3);

    Star st4 (Point(500,400), 6, 100);
    st4.set_fill_color(Color(Color::magenta, Color::visible)); // fill with magenta
    st4.set_color(Color(Color::black, Color::visible)); //  draw line 
    win.attach(st4);


    win.wait_for_button();
}

int main() {
    test1();
    // test2();
    test3();
    cout << "Star!\n";
    return 0;
}

