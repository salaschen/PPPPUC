#include "reading.h"
#include "std_lib_facilities.h"

void write_data(int size, ofstream& ost) {
    double low = 0.0; // 0 celsius
    double high = 50.0; // 50 celsius
    
    std::srand(std::time({}));
    for (int i=0; i < size; i++) {
        int hour = 1+(std::rand() % 24);
        double deg = (std::rand() * 1.0 / RAND_MAX) * (high-low);
        char unit = 'c';
        if ((std::rand() % 2) == 0) {
            unit = 'f';
        }

        ost << hour << " " << deg << unit << endl;
    }
}

void read_data(ifstream& ist) {
    vector<Reading> readings;
    Reading cur;
    vector<double> temps;
    while (ist >> cur) {
        readings.push_back(cur);
        temps.push_back(cur.temp);
    }
    cout << readings.size() << " " << readings[0].hour << " " << readings[0].temp << endl;

    // get mean and median temperatures
    double median = 0;
    double mean = 0;
    std::sort(temps.begin(), temps.end());
    for (auto t: temps) {
        mean += t;
    }
    mean = mean / temps.size();
    median = (temps.size() % 2 == 1)? temps[temps.size()/2] : 
        (temps[temps.size()/2-1]+temps[temps.size()/2])/2;
    cout << "mean=" << mean << ", median=" << median << endl;
}


int main() {
    cout << "Reading temps\n";
    const string filename {"raw_temps.txt"};

    ofstream ost { filename };

    write_data(50, ost);

    ifstream ist { filename } ;
    read_data(ist);

    return 0;
}
