#include "Graph.h"
#include "Simple_window.h"

int main() {

    Point tl {100,100};
    Simple_window win {tl, 600,400, "My window"};

    win.wait_for_button();
    cout << "Graph drill!\n";
    return 0;
}
