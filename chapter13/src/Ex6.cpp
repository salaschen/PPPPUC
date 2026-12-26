#include "Simple_window.h"
#include "Graph.h"
#include "Box.h"
#include "DLine.h"
#include "Regular_hexagon.h"
#include "Regular_polygon.h"

using Graph_lib::Point;

void ex12() {
    Simple_window win { Point(100,100), 1200, 900, "Circle"};
    win.color(Color::white);

    const int cx = 400;
    const int cy = 400;
    const double r = 200;
    Circle circle {Point(cx,cy), r};   
    win.attach(circle);

    int alpha = 45;
    int step = 10;
    
    auto get_x = [cx, r](int alpha) {
        return cx + r * std::cos(alpha/180.0*std::numbers::pi);
    };

    auto get_y = [cy, r ](int alpha) {
        return cy + r * std::sin(alpha/180.0*std::numbers::pi);
    };

    auto get_next_alpha = [step](int alpha) {
        return (alpha + step) % 360;
    };
    
    while (true) {
        alpha = get_next_alpha(alpha);
        Mark m {Point(get_x(alpha), get_y(alpha)), 'P'};
        // cout << "alpha: " << alpha << " " << get_x(alpha) << ", " << get_y(alpha) << endl; // debug
        win.attach(m);
        win.wait_for_button();
    }
}

void ex11() {
    Simple_window win { Point(100,100), 1200, 900, "Ellipse"}; 
    win.color(Color::white);

    Point center {600, 450};
    Ellipse ellipse {center, 300, 200};
    win.attach(ellipse);

    Axis xaxis {Axis::x, Point(center.x-400, center.y), 800};
    win.attach(xaxis);

    Axis yaxis {Axis::y, Point(center.x, center.y+300), 600};
    win.attach(yaxis);

    Mark m1 {ellipse.focus1(), 'x'};
    win.attach(m1);

    Mark m2 {ellipse.focus2(), 'x'};
    win.attach(m2);

    double x = 450;
    double temp = (300.0*300*200*200-200*200*(x-600)*(x-600))/(300*300.0);
    cout << "temp: " << temp << endl; // debug
    double y = std::sqrt(temp)+450;
    Mark m3 {Point(x,y), 'p'};
    cout << x << " " << y << endl; // debug
    win.attach(m3);

    Lines lines;
    lines.add(ellipse.focus1(), Point(x,y));
    lines.add(ellipse.focus2(), Point(x,y));
    win.attach(lines);

    win.wait_for_button();
}

void ex10() {
    Simple_window win { Point(100,100), 1200, 1200, "Shapes" };
    win.color(Color::white);
    
    Vector_ref<Regular_polygon> polys;
    int n = 3;
    int dist = 100;
    int gap = 250;
    for (int i = 0 ; i < 4; i++) {
        int cy = 200 + gap* i;
        for (int j = 0; j < 4; j++) {
            int cx = 200 + gap* j;
            polys.push_back(new Regular_polygon(n, Point(cx, cy), dist));
            n++;
        }
    }

    for (int i = 0; i < polys.size(); i++) {
        win.attach(polys[i]);
    }

    win.wait_for_button();
}

void ex9() {
    Simple_window win { Point(100,100), 1200, 900, "Shapes" };
    win.color(Color::white);

    Vector_ref<Regular_hexagon> hexes;
    double dist = 50;
    double lside = std::sqrt(3)/2*dist;
    double sside = 1.0/2*dist;

    double y = 50;
    hexes.push_back(new Regular_hexagon(Point(50, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+2*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+4*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+6*lside, y), dist));
    
    y = y + dist + sside; 
    hexes.push_back(new Regular_hexagon(Point(50-lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+3*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+5*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+7*lside, y), dist));

    // row 3
    y = y + dist + sside; 
    hexes.push_back(new Regular_hexagon(Point(50, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+2*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+4*lside, y), dist));
    hexes.push_back(new Regular_hexagon(Point(50+6*lside, y), dist));
 
    // draw
    for (int i = 0 ; i < hexes.size() ; i++) {
        win.attach(hexes[i]);
    }
 
    win.wait_for_button();
}

// Create a Regular_Hexagon class
void ex8() {
    Simple_window win { Point(100,100), 1200, 900, "Shapes" };
    win.color(Color::white);

    Regular_hexagon hex (Point{600,600}, 200);
    win.attach(hex);

    win.wait_for_button();
}

void ex7() {
    Simple_window win { Point(100,100), 1800, 900, "Shapes" };
    win.color(Color::white);


    Vector_ref<Rectangle> vr;
    Vector_ref<Rectangle> vr2;
    int width = 40;
    for (int i = 0 ; i < 16; i++) {
        for (int j = 0 ; j < 16; j++) {
            vr.push_back(new Rectangle(Point{30+i*width, j*width}, width,width));
            vr[vr.size()-1].set_fill_color(Color{i*16+j});
            win.attach(vr[vr.size()-1]);

            // ex13
            vr.push_back(new Rectangle(Point{i*width + width*16 + 100, j*width}, width,width));
            vr[vr.size()-1].set_fill_color(Color{i*16+j});
            vr[vr.size()-1].set_color(Color::invisible);
            win.attach(vr[vr.size()-1]);
        }
    }
    
    win.wait_for_button();
}


void ex6() {
    Simple_window win { Point(100,100), 1200, 900, "Shapes" };
    win.color(Color::white);

    Vector_ref<Box> boxes;
    int bheight = 50;
    boxes.push_back(new Box(200, 100, 120, bheight, "Window"));
    boxes.push_back(new Box(400, 100, 160, bheight, "Line_style"));
    boxes.push_back(new Box(600, 100, 100, bheight, "Color"));

    boxes.push_back(new Box(140, 300, 240, bheight, "Simple_window"));
    boxes.push_back(new Box(430, 280, 100, bheight, "Shape"));
    boxes.push_back(new Box(650, 300, 80, bheight, "Point"));

    boxes.push_back(new Box(100, 500, 80, bheight, "Line"));
    boxes.push_back(new Box(200, 500, 90, bheight, "Lines"));
    boxes.push_back(new Box(300, 500, 120, bheight, "Polygon"));
    boxes.push_back(new Box(430, 500, 80, bheight, "Axis"));
    boxes.push_back(new Box(520, 500, 140, bheight, "Rectangle"));
    boxes.push_back(new Box(670, 500, 80, bheight, "Text"));
    boxes.push_back(new Box(760, 500, 90, bheight, "Image"));

    Vector_ref<DLine> lines;
    lines.push_back(new DLine(Point(260, 300), Point(260, 150)));

    lines.push_back(new DLine(Point(140, 500), Point(440, 330))); // line->shape
    lines.push_back(new DLine(Point(245, 500), Point(450, 330))); // lines
    lines.push_back(new DLine(Point(360, 500), Point(460, 330))); // Polygon
    lines.push_back(new DLine(Point(470, 500), Point(480, 330))); // Axis
    lines.push_back(new DLine(Point(590, 500), Point(490, 330))); // Rectangle
    lines.push_back(new DLine(Point(710, 500), Point(500, 330))); // Text
    lines.push_back(new DLine(Point(805, 500), Point(510, 330))); // Image


    for (int i = 0 ; i < boxes.size() ; i++) {
        boxes[i].set_fill_color(Color::green);
        win.attach(boxes[i]);
    }

    for (int i = 0 ; i < lines.size() ; i++) {
        win.attach(lines[i]);
    }

    win.wait_for_button();
}
