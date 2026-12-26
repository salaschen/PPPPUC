#include "Simple_window.h"
#include "Graph.h"
#include "std_lib_facilities.h"
#include <random>

void drill() {
    Simple_window win (Point(100,100), 1000, 800, "Drill window");
    win.color(Color::white);

    Lines vlines;
    for (int i = 1 ; i <= 8; i++) {
        vlines.add(Point(100*i,0), Point(100*i,800));
    }
    win.attach(vlines);
    for (int i = 1 ; i <= 8; i++) {
        vlines.add(Point(0, 100*i), Point(800, 100*i));
    }
    Lines hlines;
    win.attach(hlines);
    
    // 3. Make the eight squares on the diagonal starting from the top left corner red.
    Vector_ref<Rectangle> recs;
    for (int i = 0; i < 8; i++) {
        recs.push_back(new Rectangle(Point(i*100, i*100), 100, 100));
        recs[recs.size()-1].set_fill_color(Color::red);
    }
    cout << recs.size() << endl; // debug
    for (int i = 0 ; i < recs.size(); i++) {
        win.attach(recs[i]);
    }

    Image img1 (Point(200,0), "universe.jpg");
    img1.set_mask(Point(0,0), 200, 200);

    Image img2 (Point(000,200), "universe.jpg");
    img2.set_mask(Point(0,0), 200, 200);
 
    Image img3 (Point(600,400), "universe.jpg");
    img3.set_mask(Point(0,0), 200, 200);
 
    win.attach(img1);
    win.attach(img2);
    win.attach(img3);

    // Drill 5
    int times = 0;
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> distrib(0, 7);
    Image img4 (Point(0,0), "universe_small.jpg");
    img4.set_mask(Point(0,0), 100,100);
    win.attach(img4);
    int x4 = 0;
    int y4 = 0;
    while (times < 10 || true) {
        win.wait_for_button();
        // move the image to a different square
        int x = distrib(gen) * 100;
        int y = distrib(gen) * 100;
        int dx = x-x4;
        int dy = y-y4;
        x4 = x;
        y4 = y;
        img4.move(dx, dy);
        times++;   
    }
}

int main() {
    cout << "Drill!\n";
    drill();
    return 0;
}

