#include "Simple_window.h"
#include "Graph.h"
#include "std_lib_facilities.h"
#include "DLine.h"

void ex1(Simple_window& win) {
    // ex 1
    Point tl {100,100};
    Rectangle rec {tl, 100, 30};
    win.attach(rec);
}

void ex2(Simple_window& win) {
    Polygon poly;
    poly.add(Point(300, 100));
    poly.add(Point(400, 100));
    poly.add(Point(400, 130));
    poly.add(Point(300, 130));
    win.attach(poly);

    Text t{Point(120,120), "Howdy!"};
    win.attach(t);
}

void ex3() {
    Point tl {100,100};
    Simple_window win(tl, 800, 600, "Windows");

    Line l1(Point(200,200),Point(200,500));
    Line l2(Point(200,200),Point(300,200));
    Line l3(Point(300,200),Point(300,300));
    Line l4(Point(300,300),Point(200,300));
    Line l5(Point(250,300),Point(300,500));
    
    Line l6(Point(400, 200), Point(500, 200));
    Line l7(Point(400, 200), Point(400, 500));
    Line l8(Point(400, 500), Point(500, 500));


    // Line l1(Point(200,200), Point(300,300));
    //l1.set_style(Line_style(Line_style::solid, 10));

    //for (Line l : lines) {
    // for (auto iter = lines.begin(); iter != lines.end() ; iter++) {
    l1.set_style(Line_style(Line_style::solid, 10));
    l2.set_style(Line_style(Line_style::solid, 10));
    l3.set_style(Line_style(Line_style::solid, 10));
    l4.set_style(Line_style(Line_style::solid, 10));
    l5.set_style(Line_style(Line_style::solid, 10));
    l6.set_style(Line_style(Line_style::solid, 10));
    l7.set_style(Line_style(Line_style::solid, 10));
    l8.set_style(Line_style(Line_style::solid, 10));

    win.attach(l1);
    win.attach(l2);
    win.attach(l3);
    win.attach(l4);
    win.attach(l5);
    win.attach(l6);
    win.attach(l7);
    win.attach(l8);

    win.wait_for_button();
}


void ex4() {
    Point tl(100,100);
    Simple_window win(tl, 800, 600, "Tic tack toe");
    Vector_ref<Rectangle> rectangles;
    int num = 0; 
    for (int i = 0 ; i < 3; i++) {
        int x = 100 + 100 * i;
        for (int j = 0 ; j < 3; j++) {
            int y = 100 + 100 * j;
            Rectangle* r = new Rectangle(Point(x,y), Point(x+100,y+100));
            r->set_fill_color(num % 2 == 0? Color::black : Color::white);
            win.attach(*r);
            num++;
        }
    }
    win.wait_for_button();
}

void ex5() {
    Simple_window win(Point(100,100), 900, 600, "Window");

    Rectangle r2(Point(130, 55), Point(770, 545));
    r2.set_fill_color(Color::red);
    win.attach(r2);

    Rectangle r1(Point(150, 75), Point(750, 525));
    r1.set_fill_color(Color::white);
    win.attach(r1);

    win.wait_for_button();
}

void ex6() {
    // Simple_window win(Point(100,100), 900, 600, "Win 1");
    // Rectangle r2(Point(100, 100), Point(1000, 1000));
    // r2.set_fill_color(Color::red);
    // win.attach(r2);
    // win.wait_for_button();
    Simple_window win2(Point(1000,1000), 4000, 1000, "Win 2");
    win2.wait_for_button();
}

// drawing a house
void ex7() {
    Simple_window win(Point(100,100), 1200, 800, "House");

    Line l(Point(0, 700), Point(1200,700));
    l.set_style(Line_style(Line_style::solid, 5));
    win.attach(l);

    Rectangle frame(Point(400, 400), Point(800, 700));
    win.attach(frame);

    Rectangle door(Point(550, 550), Point(650, 700));
    win.attach(door);
    Ellipse knob(Point(625, 625), 5,5);
    win.attach(knob);

    Rectangle w1(Point(450, 500), Point(500, 550));
    win.attach(w1);
    win.attach(*(new Line(Point(475, 500), Point(475, 550))));
    win.attach(*(new Line(Point(450, 525), Point(500, 525))));

    Rectangle w2(Point(700, 500), Point(750, 550));
    win.attach(w2);
    win.attach(*(new Line(Point(725, 500), Point(725, 550))));
    win.attach(*(new Line(Point(700, 525), Point(750, 525))));

    Polygon roof;
    roof.add(Point(600, 300));
    roof.add(Point(300, 400));
    roof.add(Point(900, 400));
    // roof.draw_lines();
    win.attach(roof);

    Polygon chim;
    chim.add(Point(450, 350));
    chim.add(Point(450, 250));
    chim.add(Point(480, 250));
    chim.add(Point(480, 340));
    win.attach(chim);

    Ellipse s1(Point(470, 230), 20, 5);
    win.attach(s1);
    Ellipse s2(Point(475, 210), 18, 5);
    win.attach(s2);
    Ellipse s3(Point(465, 190), 24, 6);
    win.attach(s3);

    win.wait_for_button();
}

// Olmypic five rings
void ex8(Simple_window& win) {
    
    Ellipse left(Point(100,100), 50,50);
    left.set_style(Line_style(Graph_lib::Line_style::solid, 5));
    left.set_color(Color::blue);
    win.attach(left);

    Ellipse mid(Point(210,100), 50,50);
    mid.set_style(Line_style(Graph_lib::Line_style::solid, 5));
    mid.set_color(Color::black);
    win.attach(mid);

    Ellipse right(Point(320,100), 50,50);
    right.set_style(Line_style(Graph_lib::Line_style::solid, 5));
    right.set_color(Color::red);
    win.attach(right);

    Ellipse bl(Point(155,150), 50,50);
    bl.set_style(Line_style(Graph_lib::Line_style::solid, 5));
    bl.set_color(Color::yellow);
    win.attach(bl);

    Ellipse br(Point(265,150), 50,50);
    br.set_style(Line_style(Graph_lib::Line_style::solid, 5));
    br.set_color(Color::green);
    win.attach(br);
 
    Image girl(Point(100,100), "girl_small.jpg");
    win.attach(girl);

    win.wait_for_button();
}

// draw the file diagram
void ex10() {
    Simple_window win (Point(100,100), 1200, 800, "Files!");
    win.color(Color::white);

    Vector_ref<Rectangle> boxes;
    boxes.push_back(new Rectangle(Point(100,100), 200, 50)); // Point.h
    boxes.push_back(new Rectangle(Point(100,300), 250, 100)); // Graph.h
    boxes.push_back(new Rectangle(Point(50,500), 150, 50)); // Graph.cpp
    boxes.push_back(new Rectangle(Point(130,680), 330, 100)); // chapter12.cpp
    boxes.push_back(new Rectangle(Point(490,40), 200, 50)); // FLTK headers (2) 
    boxes.push_back(new Rectangle(Point(495,45), 200, 50)); // FLTK headers (1)
    boxes.push_back(new Rectangle(Point(500,50), 200, 50)); // FLTK headers
    boxes.push_back(new Rectangle(Point(450,250), 300, 100)); // Window.h
    boxes.push_back(new Rectangle(Point(300,450), 200, 50)); // Window.cpp
    boxes.push_back(new Rectangle(Point(400,550), 300, 100)); // Simple_window.h
    boxes.push_back(new Rectangle(Point(840,90), 200, 50)); // FLTK code (1)
    boxes.push_back(new Rectangle(Point(845,95), 200, 50)); // FLTK code (2)
    boxes.push_back(new Rectangle(Point(850,100), 200, 50)); // FLTK code
    boxes.push_back(new Rectangle(Point(750,400), 250, 100)); // Gui.h 
    boxes.push_back(new Rectangle(Point(800,600), 150, 50)); // Gui.cpp 

    Vector_ref<DLine> dlines;
    dlines.push_back(new DLine(Point(200,300), Point(200,150)));// Graph.h -> Point.h
    dlines.push_back(new DLine(Point(200, 300), Point(550, 100))); // Graph.h -> FLTK headers
    dlines.push_back(new DLine(Point(200, 300), Point(550, 100))); // Graph.h -> FLTK headers
    dlines.push_back(new DLine(Point(600, 250), Point(600, 100))); // Window.h -> FLTK headers
    dlines.push_back(new DLine(Point(500, 250), Point(280, 150))); // Window.h -> Point.h
    dlines.push_back(new DLine(Point(470, 450), Point(560, 350))); // window.cpp -> Window.h
    dlines.push_back(new DLine(Point(600, 550), Point(600, 350))); // Simple_window.h -> Window.h
    dlines.push_back(new DLine(Point(600, 550), Point(750, 450))); // Simple_window.h -> GUI.h
    dlines.push_back(new DLine(Point(920, 400), Point(750, 300))); // GUI.h -> Window.h
    dlines.push_back(new DLine(Point(920, 400), Point(650, 100))); // GUI.h -> FLTK headers
    dlines.push_back(new DLine(Point(920, 600), Point(880, 500))); // GUI.cpp -> GUI.h
    dlines.push_back(new DLine(Point(180, 500), Point(200, 400))); // Graph.cpp -> Graph.h
    dlines.push_back(new DLine(Point(300, 680), Point(210, 400))); // chapter12.cpp -> Graph.h
    dlines.push_back(new DLine(Point(300, 680), Point(450, 650))); // chapter12.cpp -> Simple_window.h
    dlines.push_back(new DLine(Point(840, 115), Point(700, 75)));  // FLTK code -> FLTK headers

    // draw directed lines.
    for (unsigned int i =0 ; i < dlines.size(); i++) {
        win.attach(dlines[i]);
    }


    Vector_ref<Text> texts;
    // GUI.cpp
    texts.push_back(new Text (Point(800,590), "GUI.cpp"));
    texts.push_back(new Text (Point(820,630), "GUI code"));

    // GUI.h
    texts.push_back(new Text (Point(750,390), "GUI.h"));
    texts.push_back(new Text (Point(770,420), "// GUI interface"));
    texts.push_back(new Text (Point(770,450), "struct In_box {...};"));
    texts.push_back(new Text (Point(770,470), "..."));

    // FLTK code
    texts.push_back(new Text (Point(870,130), "FLTK code"));

    // Simple_window.h
    texts.push_back(new Text (Point(400,540), "Simple_window.h"));
    texts.push_back(new Text (Point(420,570), "// window interface:"));
    texts.push_back(new Text (Point(420,600), "class Simple_window {...};"));
    texts.push_back(new Text (Point(420,630), "..."));

    // window.cpp
    texts.push_back(new Text (Point(300,440), "Window.cpp"));
    texts.push_back(new Text (Point(320,470), "Window code"));

    // Window.h
    texts.push_back(new Text (Point(470,240), "Window.h"));
    texts.push_back(new Text (Point(470,270), "// window interface:"));
    texts.push_back(new Text (Point(470,300), "class Window { ... }"));
    texts.push_back(new Text (Point(470,320), "..."));

    // FLTK headers
    texts.push_back(new Text (Point(520,80), "FLTK headers"));

    // Point.h
    texts.push_back(new Text (Point(120,130), "struct Point {...};"));
    texts.push_back(new Text (Point(100, 90), "Point.h"));

    // Graph.h
    texts.push_back(new Text (Point(100, 290), "Graph.h"));
    texts.push_back(new Text (Point(120, 320), "// graphing interface:"));
    texts.push_back(new Text (Point(120, 350), "struct Shape { ... };"));
    texts.push_back(new Text (Point(120, 380), "..."));

    // Graph.cpp
    texts.push_back(new Text (Point(50, 490), "Graph.cpp"));
    texts.push_back(new Text (Point(70, 525), "Graph code"));

    // chapter12.cpp
    texts.push_back(new Text (Point(130, 670), "chapter12.cpp:"));
    texts.push_back(new Text (Point(150, 700), "#include \"Graph.h\""));
    texts.push_back(new Text (Point(150, 730), "#include \"Simple_window.h\""));
    texts.push_back(new Text (Point(150, 750), "int main() { ... }"));


    // render rectangles
    for (int i = 0 ; i< boxes.size() ; i++) {
        boxes[i].set_fill_color(Color::yellow);
        win.attach(boxes[i]);
    }
    
    // render labels
    for (int i = 0 ; i < texts.size(); i++) {
        texts[i].set_font_size(20);
        win.attach(texts[i]);
    }
    win.wait_for_button();
}

Point rotate(Point from, Point to, double deg) {
    double L = std::sqrt(sqr(from.x-to.x)+sqr(from.y-to.y));

    double ux = (from.x - to.x) * 1.0 / L;
    double uy = (from.y - to.y) * 1.0 / L;
    double pi = std::numbers::pi;

    double cos_theta = std::cos(deg * pi / 180.0);
    double sin_theta = std::sin(deg * pi / 180.0);

    cout << "from: (" << from.x << ", " << from.y << ")\n";
    cout << "to: (" << to.x << ", " << to.y << ")\n";

    cout << "L: " << L << endl;
    cout << "ux: " << ux << ", uy: " << ux << endl;
    cout << "sin(deg): " << sin_theta << " , cos(deg): " << cos_theta << endl;

    double Ax = to.x + L * (ux * cos_theta - uy * sin_theta);
    double Ay = to.y + L * (ux * sin_theta + uy * cos_theta);

    return Point(Ax,Ay); // debug
}

// unsafe
void printPoints(Vector_ref<Point>& points, int start, int end) {
    for (int i = start ; i <= end ; i++) {
        cout << "point: (" << points[i].x << ", " << points[i].y << ")\n";
    }
}

// add the n-polygon where each point is touching the side of the previous point
void addPointsToPolygon(Vector_ref<Point>& points, int n) {
    if (points.size() < n+1) {
        error("not enough points to form a new polygon where n=", n);
    }

    // get the index of last n+1 points.
    vector<int> index;
    int size = n+1; 
    for (int i = points.size()-1; index.size() < size; i--) {
        index.push_back(i);
    }

    for (int i = 0 ; i < index.size() ; i++) {
        int next = (i+1)% index.size();
        Point from = points[index[i]];
        Point to = points[index[next]];
        // cout << "from: (" << from.x << ", " << from.y << ")\n"; // debug
        // cout << "to: (" << to.x << ", " << to.y << ")\n";
        // cout << "next: (" << (from.x+to.x)/2 << ", " << (from.y+to.y)/2 << ")\n";
        points.push_back(new Point((from.x+to.x)/2, (from.y+to.y)/2));
    }
}

Vector_ref<Point> draw_N_polygon(Point tl, int side, int n) {
    if (n < 3) error("not enough points: " , n);
    Vector_ref<Point> points;

    double angle = (n-2) * 180 / n;
    points.push_back(new Point(tl.x, tl.y));
    points.push_back(new Point(tl.x+side, tl.y));

    // Point rotate(Point from, Point to, double deg);
    while (points.size() < n) {
        Point from = points[points.size()-2];
        Point to = points[points.size()-1];
        Point next = rotate(from, to, angle);
        points.push_back(new Point(next.x, next.y));
    }

    return points;
}

void ex11() {
    Simple_window win (Point(100,100), 1200, 900, "Polygons");
    win.color(Color::white);

    int startx = 500;
    int starty = 500;
    int side = 100;
    int i = 3;
    int curx = startx - (i-3)*50;
    int cury = starty + (i-3)*50;
    int cur_side = side + (i-3)*50;
    auto points = draw_N_polygon(Point(curx, cury), cur_side, i);
    printPoints(points, 0, points.size()-1); // debug
    Polygon poly ;
    for (int j = 0 ; j < points.size() ; j++) {
        poly.add(points[j]);
    }
    win.attach(poly);

    auto points4 = draw_N_polygon(Point(450, 550), 150, 4);
    // printPoints(points, 0, points.size()-1); // debug
    Polygon poly4 ;
    for (int j = 0 ; j < points4.size() ; j++) {
        poly4.add(points4[j]);
    }
    win.attach(poly4);

    auto points5 = draw_N_polygon(Point(400, 600), 200, 5);
    // printPoints(points, 0, points.size()-1); // debug
    Polygon poly5 ;
    for (int j = 0 ; j < points5.size() ; j++) {
        poly5.add(points5[j]);
    }
    win.attach(poly5);

    auto points6 = draw_N_polygon(Point(350, 650), 250, 6);
    // printPoints(points, 0, points.size()-1); // debug
    Polygon poly6 ;
    for (int j = 0 ; j < points6.size() ; j++) {
        poly6.add(points6[j]);
    }
    poly6.set_color(Color::blue);
    win.attach(poly6);

    auto points7 = draw_N_polygon(Point(300, 700), 300, 7);
    // printPoints(points, 0, points.size()-1); // debug
    Polygon poly7 ;
    for (int j = 0 ; j < points7.size() ; j++) {
        poly7.add(points7[j]);
    }
    poly7.set_color(Color::red);
    win.attach(poly7);

    auto points8 = draw_N_polygon(Point(280, 750), 310, 8);
    // printPoints(points, 0, points.size()-1); // debug
    Polygon poly8 ;
    for (int j = 0 ; j < points8.size() ; j++) {
        poly8.add(points8[j]);
    }
    poly8.set_color(Color::yellow);
    win.attach(poly8);

    win.wait_for_button();
}

const double g_a = 2.0;
const double g_b = 3.0;
const double g_m = 2.0;
const double g_n = 2.0;

double func1(double x) {
    double x_a_m = std::pow(x/g_a, g_m);
    double y_b_abs = std::pow(1-x_a_m, 1.0/g_m);
    return y_b_abs * g_b * 1;
}

double func2 (double x) {
    double x_a_m = std::pow(x/g_a, g_m);
    double y_b_abs = std::pow(1-x_a_m, 1.0/g_m);
    return y_b_abs * g_b * -1;
}

void ex12() {
    Simple_window win (Point(100,100), 1200, 900, "Superellipse!");
    win.color(Color::white);

    Point mid (600, 450);
    double x_scale = 100; // -5 to 5
    double y_scale = 100; // 
    Axis xa { Axis::x, Point {100, 450}, 1000, 50, "x axis"};
    Axis ya { Axis::y, Point {600, 800}, 700, 30, "y axis"};
    win.attach(xa);
    win.attach(ya);

    double step = 0.05;   
    Vector_ref<Point> points;
    Vector_ref<Point> up_points;
    cout << std::pow(10, -1) << endl; // debug
    for (double x = -1.0*g_a;   x <= g_a || std::abs(x-g_a) <= std::pow(10, -6); x += step) {
        double x0 = x*x_scale+mid.x;
        double y0 = func1(x)*y_scale+mid.y;
        double y1 = func2(x)*y_scale+mid.y;
        points.push_back(new Point(x0, y0));
        up_points.push_back(new Point(x0, y1));
        cout << "pushing point (" << x0 << ", " << y0 << "), origina (" << x << ", " << func1(x) << ")\n"; // debug
     }

    Lines lines;
    Lines up_lines;

    for (int i = 0 ; i < points.size()-1; i++) {
        lines.add(points[i], points[i+1]);
        // up_lines.add(up_points[i], up_points[i+1]);
    }
    win.attach(lines);
    // win.attach(up_lines);

    win.wait_for_button();
}

int main() {
    ex12();
    cout << "Exercise!\n";

    return 0;
}
