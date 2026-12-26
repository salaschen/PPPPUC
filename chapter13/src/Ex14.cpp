#include "Right_Triangle.h"
#include "Simple_window.h"
#include "Regular_hexagon.h"

// Tile a window with small hexagon
void ex16() {
    cout << "ex16\n";
    int win_width = 900;
    int win_length = 1200;
    Simple_window win { Point(100, 100), win_length, win_width, "Tiling"};
    win.color(Color::white);

    Vector_ref<Regular_hexagon> hex;
    int dist = 50;
    double gap = std::sqrt(3)/2*dist;
    double width = 2 * gap;

    for (int i = 0 ; i < win_width / (3/2*dist) + 1 ; i++) {
        int y = -50 + i * dist * 3/2;
        int offset = (i % 2 == 0)? 0 : gap;
        for (int j = 0 ; j < win_length / width + 1; j++) {
            int x = offset + j * width;
            hex.push_back(new Regular_hexagon(Point(x, y), dist));
            hex[hex.size()-1].set_fill_color(Color(i*16+j));
            // cout << (int)(hex[hex.size()-1].fill_color().as_int()) << endl ; // debug
            win.attach(hex[hex.size()-1]);
        }
    }

    win.wait_for_button();
}

// Tile a window with small right triangles
void ex15() {
    cout << "ex15\n";
    int win_width = 900;
    int win_length = 1200;
    Simple_window win { Point(100, 100), win_length, win_width, "Tiling"};
    win.color(Color::white);

    int t_length = 100;
    int t_width = 50;
    Vector_ref<Right_Triangle> tri;
    for (int i = 0 ; i < win_width / t_length ; i++) {
        int y = t_length * i;
        for (int j = 0 ; j < win_length / t_width; j++) {
            int x = j * t_width;
            tri.push_back(new Right_Triangle(Point(x,y), t_length, t_width, 90));
            tri.push_back(new Right_Triangle(Point(x+t_width, y+t_length), t_length, t_width, 270));
        }
    }

    for (int i = 0; i < tri.size() ; i++) {
        win.attach(tri[i]);
    }
    win.wait_for_button();
}

void ex14() {
    cout << "ex14!\n";
    Simple_window win {Point(100,100), 1200, 900, "Right Triangle"};
    win.color(Color::white);

    Vector_ref<Right_Triangle> triangles;
    int angle = 0;
    int step = 10;
    int l = 100;
    int s = 100;
    for (int i = 0 ; i < 6; i++) {
        int y = 100 + 150*i;
        for (int j = 0 ; j < 6 ; j++) {
            int x = 100 + 150 * j;
            triangles.push_back(new Right_Triangle(Point(x,y), l, s, angle));
            angle += step;
        }
    }

    for (int i = 0; i < triangles.size() ; i++) {
        win.attach(triangles[i]);
    }

    win.wait_for_button();
}

int main() {
    ex16();
}
