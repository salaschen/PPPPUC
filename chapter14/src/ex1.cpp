#include "Graph.h"
#include "std_lib_facilities.h"
#include "Simple_window.h"
#include <cmath>
#include <numbers>

void draw_eyes(const Circle& c);
void draw_eyes(const Circle& c) {
    // draw two eyes 
    double eye_dist = 0.50 * c.radius();
    double eye_radius = 0.10 * c.radius();
    double degree = 45;
    double dx = eye_dist * std::cos(degree / 180.0 * std::numbers::pi);
    double dy = eye_dist * std::sin(degree / 180.0 * std::numbers::pi);

    double x1 = c.center().x + dx;
    double y1 = c.center().y - dy;
    Circle c1 (Point(std::round(x1),std::round(y1)), eye_radius);
    c1.draw_lines();

    double x2 = c.center().x - dx;
    double y2 = c.center().y - dy;
    Circle c2 (Point(std::round(x2),std::round(y2)), eye_radius);
    c2.draw_lines();
}
void draw_hat(const Circle& c) {
    int hat_height = std::round(c.radius() / 3.0);
    int x = c.center().x - c.radius();
    int y = c.center().y - c.radius();

    Graph_lib::Rectangle rec(Point(x,y), c.radius()*2, hat_height);
    fl_arc(c.center().x-c.radius()/2, c.center().y-c.radius()-std::round(hat_height/2.0), c.radius(), hat_height, 0, 180);
    rec.set_fill_color(Color::black);
    rec.draw_lines();
}


class Smiley : public Graph_lib::Circle {
public:
    Smiley(Point p, int rr): Circle(p,rr) {}
    void draw_lines() const override;
};

void Smiley::draw_lines() const {
    Circle::draw_lines();
    draw_eyes(*this);
    // draw mouth
    fl_arc(center().x - radius()/2, center().y, radius(), radius()/2, 180, 360);
}

class Smiley_Hat: public Smiley {
public:
    Smiley_Hat(Point p, int rr): Smiley(p, rr) {}
    void draw_lines() const override;
};

void Smiley_Hat::draw_lines() const {
    Smiley::draw_lines();
    draw_hat(*this);
}

class Frowny : public Graph_lib::Circle {
public: 
    Frowny(Point p, int rr): Circle(p, rr) {}
    void draw_lines() const override;
};

void Frowny::draw_lines() const {
    Circle::draw_lines();
    draw_eyes(*this);
    // draw mouth
    fl_arc(center().x - radius()/2, center().y, radius(), radius()/2, 0, 180);
}

class Frowny_Hat : public Frowny {
public:
    Frowny_Hat(Point p, int rr) : Frowny(p, rr) {}
    void draw_lines() const override; 
};
void Frowny_Hat::draw_lines() const {
    Frowny::draw_lines();
    draw_hat(*this);
}

// test
int main() {
    Simple_window win {Point(100,100), 1200, 900, "Smiley"};
    win.color(Color::white);
    
    Smiley s (Point(300,200), 100);
    win.attach(s);

    Frowny f (Point(800, 200), 100);
    win.attach(f);

    Smiley_Hat sh (Point(300, 600), 100);
    win.attach(sh);

    Frowny_Hat fh (Point(800, 600), 150);
    win.attach(fh);

    win.wait_for_button();
    cout << "ex1\n"; 
}
