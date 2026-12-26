#include "std_lib_facilities.h"
#include <string>
#include <cmath>
#include <set>
#include <ctime>

void gen_game(vector<char>& list);
int guess(vector<char> list, string g);


double ctok(double c) {
    double k = c + 273.15;
    if (k < 0) {
        error("Should not lower than absolute zero");
    }
    return k;
}

double ktoc(double k) {
    if (k < 0) {
        error("Should not lower than absolute zero");
    }
    double c = k - 273.15;
    return c;
}

double translate(double temp, char t) {
    switch (t) {
        case 'k':
            return ktoc(temp);
        case 'c':
            return ctok(temp);
        default:
            error("unknown tempearatur type");
    }
    return 0;
}

void quadratic(double a, double b, double c) {
    if (b * b < 4 * a * c) { // No real roots 
        error("No real roots");
    }

    double s1 = sqrt(b*b-4*a*c) ;
    double x1 = (-1 * b - s1) / 2 * a;
    double x2 = (-1 * b + s1) / 2 * a;
    // cout << std::format("For the equation: {}*x^2+{}*x+{} = 0 \n", a,b,c);
    printf("For the equation: %.2f*x^2+%.2f*x+%.2f=0\n", a,b,c);
    cout << "Root 1 is: " << x1 << "\n";
    cout << "Root 2 is: " << x2 << "\n";
}

void ex7() {
    double a,b,c;
    while (cin >> a >> b >> c) {
        quadratic(a,b,c);
    }
}

void ex6() {
    double temp = 0;
    char t = ' ';
    cout << "Give a temperature and it's type (c for celsius, k for kelvin): ";
    cin >> temp >> t;

    double result = translate(temp, t);
    cout << "original: " << temp << " " << t << "\n";
    cout << "translated: " << result << "\n";
}

void ex2() {
    double c = 0;
    cout << "Give a celcius degree: ";
    cin >> c;
    double k = ctok(c);
    
    cout << k << " kelvin\n";

    cout << "Give a kelvin degree: ";
    cin >> k; 
    c = ktoc(k);
    cout << c << " celcius\n";
}

template<typename T>
string write_vector(vector<T> v, char dlim) {
    if (v.size() == 0) return "";
    string result = std::to_string(v[0]);
    for (unsigned int i = 1; i < v.size() ; i++) {
        result += dlim + std::to_string(v[i]);
    }
    return result;
}

void ex8() {
    unsigned int N; 
    cout << "Please enter the number of values you want to sum: ";
    cin >> N;

    cout << "Please enter some integers (press '|' to stop): ";
    vector<double> list;
    vector<double> diff;
    for (double temp; cin >> temp; ) {
        if (list.size() > 0) {
            diff.push_back(temp - list[list.size()-1]);
        }
        list.push_back(temp);
    }

    if (list.size() < N) {
        error("There is not enough numbers.");
    }

    double result = 0;
    string numbers = "";
    for (unsigned int i = 0; i < N; i++) {
        numbers += std::to_string(list[i]) + " ";
        result += list[i];
    }
    // test if result is an integer
    double thres = 1.0e-6;
    if (abs(result-std::round(result)) > thres) {
        error("The result cannot be represented as integer.");
    }

    printf("\nThe sum of the first %d numbers (%s) is %.0f\n", N, numbers.c_str(), result);
    printf("\nThe difference vector is (%s). \n", write_vector(diff, ' ').c_str());
}

// Finds the largest Fibonacci number that fits in an int
void ex11() {
    unsigned int old = 1;
    unsigned int current = 1;
    unsigned int largest = 0;
    while (current >= old) {
        unsigned int temp = old + current;
        if (temp > current) {
            largest = temp;
            old = current;
        }
        current = temp;
        cout << old << " " << current << "\n";
    }
    cout << "The largest is " << largest << " \n";
}

void gen_game(vector<int>& list) {
    list.clear();
    set<int> set;

    while (list.size() < 4) {
        int temp = randint(10);
        if (set.contains(temp) == false) {
            list.push_back(temp);
            set.insert(temp);
        }
    }
}



// chapter 6 exercise 8
//
void ex12() {
    char p {'y'};
    cout << "want to play? (y/n) ";
    cin >> p;

    while (p == 'y') {
        vector<char> list;
        gen_game(list);

        // play the single game
        while (1) {
            string g ;
            cout << "Take a four-letter guess: ";
            cin >> g;
            if (guess(list, g) == 0) {
                break;          
            }
        }

        cout << "want to play? (y/n) ";
        cin >> p;
    }
    cout << "Thanks for playing.\n";
}

void gen_game(vector<char>& list) {
    list.clear();
    set<char> set;

    while (list.size() < 4) {
        int temp = randint(26);
        char t = 'a' + temp;
        if (set.contains(t) == false) {
            list.push_back(t);
            set.insert(t);
        }
    }

    // debug
    cout << list[0] << list[1] << list[2] << list[3] << "\n";
}

int guess(vector<char> list, string g) {
    set<char> set {list[0], list[1], list[2], list[3]};
    int bull {0};
    int cow {0};
    for (unsigned int i = 0; i < g.length() ; i++) {
        char c = g[i];
        if (c == list[i]) {
            bull ++;
        } else {
            if (set.contains(c)) {
                cow ++;
            }
        }
    }
    cout << bull << " bull and " << cow << " cow\n"; 
    if (bull == 4) {
        cout << "Congratulations! You win!\n";
        return 0;
    }
    return 1;

}

// return 0 if wins, 1 otherwise
int guess(vector<int> list, string g) {
    set<int> set {list[0], list[1], list[2], list[3]};
    int bull {0};
    int cow {0};
    for (unsigned int i = 0; i < g.length() ; i++) {
        int digit = (g[i]-'0') ;
        if (digit == list[i]) {
            bull ++;
        } else {
            if (set.contains(digit)) {
                cow ++;
            }
        }
    }

    cout << bull << " bull and " << cow << " cow\n"; 
    if (bull == 4) {
        cout << "Congratulations! You win!\n";
        return 0;
    }
    return 1;
}

void ex13() {
    seed_randint(std::time(0));
    while (true) {
        char t;
        cout << "Want to play Bulls and Cows (y/n)? "; 
        cin >> t;
        if (t == 'n') { break; }

        // generate vector of 4
        vector<int> game; 
        gen_game(game);
        cout << "game is: " << write_vector(game, ',') << "\n";; // debug
        
        cout << "Take a guess (e.g 1234): ";
        string g;
        cin >> g;
        while (guess(game, g) == 1) {
            cout << "Take a guess (e.g 1234): ";
            cin >> g;
        }
    }
    cout << "Thank you for playing.\n";
}

// Monday -> 0, Tuesdy -> 1, Wednesday -> 2, etc.
// return -1 if not found
int weekday(string d) {
    std::transform(d.begin(), d.end(), d.begin(), [](unsigned char c) { return std::tolower(c); });
    map<string, int> map {
        {"monday", 0}, {"mon", 0}, {"tuesday", 1}, {"tue", 1}, {"wednesday", 2}, {"wed", 2},
        {"thursday", 3}, {"thur", 3}, {"friday", 4}, {"fri", 4}, {"saturday", 5}, {"sat", 5},
        {"sunday", 6}, {"sun", 6}
    };

    if (map.contains(d)) {
        return map[d];
    } else {
        return -1;
    }
}

int sum(vector<int> v) {
    int result = 0;
    for (int value: v) {
        result += value;
    }
    return result;
}

void ex14() {
    vector<vector<int>> all {{},{},{},{},{},{},{}};
    vector<string> days {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};

    string day;
    int pos;
    int rejected = 0;
    while (cin >> day >> pos ) {
        int d = weekday(day);
        if (d >= 0) {
            all[d].push_back(pos); 
        } else {
            rejected++;
        }
    }

    // write out the values of the seven day-of-the-week vectors then print out the sum of the values in each vector
    
    for (unsigned int i = 0; i < days.size() ; i++) {
        auto list = all[i];
        string day = days[i];
        cout << day << ": " << write_vector(list, ' ') ;
        cout << ". Sum: " << sum(list) << "\n";
    }
    cout << "Rejected: " << rejected << "\n";
}

int main() {
    // ex2();  
    // ex6();
    // ex7();
    // ex8();
    // ex11();
    // ex13();
    // ex14();
    ex12();
    return 0;
}
