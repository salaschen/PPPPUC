#include "Graph.h"
#include "Simple_window.h"
#include "Arc.h"
#include "std_lib_facilities.h"
#include "Box.h"
#include "Ex5.h"
#include "Ex6.h"
// #include "Re

// Prototypes

void ex1() {
    Simple_window win { Point(100,100), 1000, 800, "Arc"};
    win.color(Color::white);

    Arc arc(500, 500, 100, 0.0, 90.0);
    Arc arc1(200, 200, 100, 180.0, 90.0);

    win.attach(arc);
    win.attach(arc1);
    win.wait_for_button();
}

void ex2() {
    Simple_window win { Point(100,100), 1000, 800, "Arc"};
    win.color(Color::white);
    Box box(100,100, 250, 250);
    Box box2(600, 500, 300, 100);
    Box box3(400, 100, 100, 600);
    win.attach(box);
    win.attach(box2);
    win.attach(box3);
    win.wait_for_button();
}

void ex4() {
    Simple_window win { Point(100,100), 1000, 800, "Mark"};
    win.color(Color::white);
    Rectangle rec(Point(250, 150), 400, 600);
    Point np = n(rec);
    // cout << "(" <<  p.x << "," << p.y << ")" << endl;

    win.attach(rec);
    Mark nm (np, 'n');
    win.attach(nm);

    Mark sm (Point(s(rec)), 's');
    win.attach(sm);

    Mark em (e(rec), 'e');
    win.attach(em);

    Mark wm (w(rec), 'w');
    win.attach(wm);

    Text ce (center(rec), "center");
    win.attach(ce);

    Text se_text (se(rec), "se");
    win.attach(se_text);

    Text sw_text (sw(rec), "sw");
    win.attach(sw_text);

    Text nw_text (nw(rec), "nw");
    win.attach(nw_text);

    Text ne_text (ne(rec), "ne");
    win.attach(ne_text);

    win.wait_for_button();
}

void ex5() {
    Simple_window win { Point(100,100), 1000, 800, "Mark"};
    win.color(Color::white);

    Circle circle (Point(200,350), 150);
    win.attach(circle);

    Ellipse ellipse(Point(600, 350), 150, 80);
    win.attach(ellipse);

    Vector_ref<Text> vec;
    vec.push_back(new Text(ellipse_n(ellipse), "N"));
    vec.push_back(new Text(ellipse_e(ellipse), "E"));
    vec.push_back(new Text(ellipse_w(ellipse), "W"));
    vec.push_back(new Text(ellipse_s(ellipse), "S"));
    vec.push_back(new Text(ellipse_ne(ellipse), "NE"));
    vec.push_back(new Text(ellipse_se(ellipse), "SE"));
    vec.push_back(new Text(ellipse_sw(ellipse), "SW"));
    vec.push_back(new Text(ellipse_nw(ellipse), "NW"));
 
    vec.push_back(new Text(n(circle), "N"));
    vec.push_back(new Text(s(circle), "S"));
    vec.push_back(new Text(e(circle), "E"));
    vec.push_back(new Text(w(circle), "W"));
    vec.push_back(new Text(ne(circle), "NE"));
    vec.push_back(new Text(nw(circle), "NW"));
    vec.push_back(new Text(sw(circle), "SW"));
    vec.push_back(new Text(se(circle), "SE"));

    for (int i = 0 ; i < vec.size() ; i++) {
        win.attach(vec[i]);
    }
    win.wait_for_button();
}


int main() {
    cout << "ex!\n";
    ex7();
    return 0;
}

