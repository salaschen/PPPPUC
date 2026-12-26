#include "std_lib_facilities.h"
#include <limits>

int main() {
    vector<double> temps;
    for (double temp; cin >> temp; ) {
        temps.push_back(temp);
    }

    double sum = 0;
    double high_temp = 0;
    double low_temp = 0;

    for (double x: temps) {
        if (x > high_temp) high_temp = x;
        if (x < low_temp) low_temp = x;
        sum += x;
    }

    cout << "High temp: " << high_temp << "\n";
    cout << "Low temp: " << low_temp << "\n";
    cout << "Average temp: " << sum/temps.size() << "\n";


    double min_val = std::numeric_limits<double>::lowest();
    double max_val = std::numeric_limits<double>::max();

    cout << min_val << "\n";
    cout << max_val << "\n";

    return 0;
}
