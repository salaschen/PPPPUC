#include "std_lib_facilities.h"
#include <set>

#define ABS(a) (((a) < 0)? -1 * (a) : (a))
int ex6(string digit) ;

void ex2() {
    vector<double> temps;
    for (double temp; cin >> temp;) {
        temps.push_back(temp);
    }

    double sum = 0;
    for (int x: temps) {
        sum += x;
    }
    cout << "Average temperature: " << sum/temps.size() << '\n';

    // compute median temperature:
    sort(temps);
    double median {0};
    if (temps.size() % 2 == 0) {
        median = (temps[temps.size() / 2-1]+temps[temps.size()/2])*1.0/2;
    } else {
        median = temps[temps.size() / 2];
    }
    cout << "Median temperature: " << median << '\n';
}

void ex3() {
    vector<double> distances;

    double total {0};
    double smallest {1e20};
    double largest {0};
    double mean {0};
 
    for (double temp; cin >> temp; ) {
        distances.push_back(temp);
        total += temp;
        if (smallest > temp) {
            smallest = temp;
        }
        if (largest < temp) {
            largest = temp;
        }
    }
    cout << "total distance: " << total << "\n";
    cout << "smallest: " << smallest << "\n";
    cout << "largest: " << largest << "\n";
    cout << "mean: " << (total/distances.size()) << "\n";
}

void ex4() {
    int low {0}, up {101}, mid {50};
    string answer {""};
    int times = {0};
    while (up-low >= 2) {
        mid = (up+low)/2;
        cout << "Is the number you are thinking of than " << mid << " (y/n) (" << low << ", " << up << ")";
        cin >> answer; 
        times += 1;
        if (answer == "y") {
            up = mid;
        } else {
            low = mid;
        }
    }

    cout << "Is " << low << " the number you are thinking of? (y/n)";
    cin >> answer;
    times += 1;
    if (answer == "y") {
        cout << "Great. It took me " << times << " times to guess the right number (" << low << ")\n";
    } 
    else {
        times += 1;
        cout << "Great. It took me " << times << " times to guess the right number (" << up << ")\n";
    }
}

// return 0 if ok, 1 to quit
int ex5() {
    char op {' '};
    // double v1 {0}, v2 {0};

    cout << "Input two numbers and a math operations (+,/,-,*): \n" ;
    // cin >> v1 >> v2 >> op;

    string s1 {""}, s2 {""};
    cin >> s1 >> s2 >> op;

    double v1,v2;
    try {
        v1 = ex6(s1);
        v2 = ex6(s2);
    } catch (exception e) {
        cout << "only accept single digit numbers.\n"; 
        return 1;
    }

    cout << s1 << " " << s2 << " " << op << "\n";
    string operation {""};
    double result {0};
    switch (op) {
        case '+':
            operation = "sum";
            result = v1 + v2;
            break;
        case '-':
            operation = "difference";
            result = v1 - v2;
            break;
        case '*':
            operation = "product";
            result = v1 * v2;
            break;
        case '/':
            operation = "division";
            result = v1 / v2;
            break;
        default:
            cout << "Unknown operator, quitting. \n"; 
            return 1;
    }
    cout << "The " << operation << " of " << v1 << " and " << v2 << " is " << result << "\n";
    return 0;
}

void testEx5() {
    while (ex5() == 0) {}
}

// TODO
int ex6(string digit) {
    map<string, string> m {
        {"1", "one"}, {"2", "two"}, {"3", "three"}, {"4", "four"}, {"5", "five"},
        {"6", "six"}, {"7", "seven"}, {"8", "eight"}, {"9", "nine"}, {"0", "zero"},
    };
    for (auto key : m) {
        m[key.second] = key.first;
    }

    string c = m[digit];
    if (digit.length() == 1) {
        return stoi(digit);
    } else {
        return stoi(c);
    }
}

void test10() {
    string num {""};
    while (cin >> num) {
        cout << num << " " << ex6(num) << "\n";
    }
}

void ex8() {
    int goal {0};
    cout << "What is your demand?" ;
    // cin >> goal;

    for (int i = 1; i <= 64; i++) {
        int total = 1;
        double dotal = 1.0;
        int square = 1;
        double cur = 1;
        while (square < i) {
            cur *=2;
            total += cur;
            dotal += cur;
            square ++;
            // cout << "cur=" << cur << "\n";
            // cout << "square: " << square << ", cur: " << cur << ", total: " << total << "\n";
        }
        // cout << "You need " << square << " squares to get at least " << goal << " grains of rice.\n";
        cout << "i=" << i << ", total=" << total << ", dotal=" << dotal <<  "\n";
    }
}

#define Get_Move(a) ((a) == 'p'? P: (a) == 'r'? R : S)
void ex10() {
    enum op {
        R, // Rock
        P, // Paper
        S // Scissors
    };
    vector<op> moves = { R, P, S, R, P, S, S, R, P, R, P};
    int cur = 0;
    auto iter = moves.begin();
    while (true) {
        if (iter == moves.end()) {
            iter = moves.begin();
        }
        auto computer = *iter;
        cout << "Choose a move (R/P/S) (q to quit): " ; 
        char player = {' '};
        cin >> player;
        cout << "computer move: " << computer << "\n";
        cur++;
        if (cur % 3 == 0) {
            moves.push_back(Get_Move(player));
        }
        switch (player) {
            case 'r':
                switch (computer) {
                    case R:
                        cout << "draw\n";
                        break;
                    case P:
                        cout << "computer wins\n";
                        break;
                    case S:
                        cout << "player wins\n";
                        break;
                }
                break;
            case 'p':
                switch (computer) {
                    case R:
                        cout << "player wins\n";
                        break;
                    case P:
                        cout << "draw\n";
                        break;
                    case S:
                        cout << "computer wins\n";
                        break;
                }
                break;
            case 's':
                switch (computer) {
                    case R:
                        cout << "computer wins\n";
                        break;
                    case P:
                        cout << "player wins\n";
                        break;
                    case S:
                        cout << "draw\n";
                        break;
                }
                break;
            case 'q':
                return;
            default:
                cout << "unknown\n";
                break;
        }
        iter++;
    }
}

void ex11(int max) {
    vector<int> primes = {2};
    for (int i = 3; i <= max ; i++) {
        bool isprime = true;
        for (int p : primes) {
            if (i % p == 0) {
                isprime = false;
                break;
            }
        }
        if (isprime) {
            primes.push_back(i);
        }
    }

    // print out
    for (int p: primes) {
        cout << p << "\n";
    }
}

void ex12() {
    cout << "ex12: \n";
    ex11(100);
}

// Sieve
void ex13() {
    // initialize the vector
    cout << "Tell me the limit of primes that you want to find: ";
    int limit ;
    cin >> limit;
    vector<int> list; 
    for (int i = 0; i <= limit; i++) { list.push_back(i); }

    for (int i = 2; i < list.size() ; i++) {
        if (list[i] == 0) continue; // this number has already been cleared as composite
        
        int p = list[i];

        // clear all the composites that is divisible by p
        for (int j = 2*p; j < list.size(); j += p) {
            list[j] = 0;
        }
    }

    // print out the primes.
    cout << "ex13: \n";
    for (int p: list) {
        if (p <= 1) continue;
        cout << p << "\n";
    }
}

void ex15() {
    cout << "How many primes that you want to find: ";
    int n;
    cin >> n;

    vector<int> primes {2};
    int cur = 3;
    while (primes.size() < n) {
        bool isprime = true;
        for (int p : primes) {
            if (p * p > cur) {
                break;
            } else if (cur % p == 0) {
                isprime = false;
                break;
            }
        }
        if (isprime) { primes.push_back(cur); }
        cur++;
    }

    // print out the primes
    for (int p : primes) {
        cout << p << "\n";
    }
}

void ex16() {
    vector<int> list;
    for (int num; cin >> num; ) {
        list.push_back(num);
    }

    // Find the mode
    map<int, int> m;
    for (int n : list) {
        if (m.contains(n)) {
            m[n] ++;
        } else {
            m[n] = 1;
        }
    }

    int most = 0;
    int result = 0;
    for (const auto& [key, value] : m) {
        if (value > most) {
            result = key;
            most = value;
        }
    }

    cout << "The mode is " << result << ", it has appeared " << most << " times\n";
}

template <class T>
void findMode(vector<T> list) {
    // Find the mode
    map<T, int> m;
    for (T n : list) {
        if (m.contains(n)) {
            m[n] ++;
        } else {
            m[n] = 1;
        }
    }

    int most = 0;
    T result ;
    for (const auto& [key, value] : m) {
        if (value > most) {
            result = key;
            most = value;
        }
    }

    cout << "The mode is " << result << ", it has appeared " << most << " times\n";
}

void ex17() {
    vector<string> list;
    for (string temp; cin >> temp; ) {
        list.push_back(temp);
    }

    sort(list);

    for (string w : list) {
        cout << w << "\n";
    }

    cout << "Max is: " << list[list.size()-1] << "\n";
    cout << "Min is: " << list[0] << "\n";
    findMode(list);
}

class Name_value {
public:
    Name_value(int value, string name) {
        _value = value;
        _name = name;
    };
    int get_value() { return _value;}
    string get_name() { return _name; }

private:
    int _value;
    string _name;
};

void ex19() {
    // vector<string> names;
    // vector<int> scores;
    set<string> added;
    vector<Name_value> list;


    string cur_name;
    int cur_score;
    while (cin >> cur_name >> cur_score) {
        if (cur_name == "NoName" && cur_score == 0) {
            break;
        }
        if (added.contains(cur_name)) {
            cout << "error: " << cur_name << " has been added.\n"; 
        } else {
            // names.push_back(cur_name);
            // scores.push_back(cur_score);
            list.push_back(Name_value(cur_score, cur_name));
            added.insert(cur_name);
        }
    }

    cout << "output: \n";
    for (Name_value nv : list) {
        cout << nv.get_name() << " " << nv.get_value() << "\n";
    }

    cout << "finished\n";
}

int main() {
    // auto nv = Name_value(10, "test");
    // cout << nv.get_name() << " " << nv.get_value() << "\n";
    ex19();

    return 0;
}
