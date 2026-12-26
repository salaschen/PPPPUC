#include "std_lib_facilities.h"
#include <limits>

// declarations
void print(string label, vector<int> list) ;
void fibonacci(int,int,vector<int>&,int);

vector<int> reverse1(vector<int>& list);
void reverse2(vector<int>& list) ;
void print_until_s(vector<string> v, string quit);


// definitions
// subroutines.
void fibonacci(int x, int y, vector<int>& v, int n) {
    v.clear();
    if (n == 0) return;
    v.push_back(x);
    if (n == 1) return;
    v.push_back(y);
    if (n == 2) return;

    int i = 2;
    while (i < n) {
        int temp = v[v.size()-1]+v[v.size()-2];
        v.push_back(temp);
        i++ ;
    }
}

void print(string label, vector<int> list) {
    cout << "printing vector!" << endl;
    for (int num : list) {
        cout << label << " " << num << endl;
    }
    cout << "finished printing!" << endl;
}

vector<int> reverse1(vector<int>& list) {
    vector<int> result;
    for (int i = list.size()-1; i >= 0 ; i --) {
        result.push_back(list[i]);
    }
    return result;
}

void reverse2(vector<int>& list) {
    for (int i = 0; i < (int)list.size()/2; i++) {
        std::swap(list[i], list[list.size()-1-i]);
    }
}

double weight_price(vector<double>& prices, vector<double>& weight) {
    if (prices.size() != weight.size()) error("weight_price: the sizes of the two arrays are different.");
    double result = 0;
    for (int i = 0; i < (int)prices.size(); i++) {
        result += prices[i]*weight[i];
    }
    return result;
}

void print_until_s(vector<string> v, string quit) {
    for (string s : v) {
        if (s == quit) return;
        cout << s << '\n';
    }
}

// exercises
void ex3() {
    vector<int> list;
    fibonacci(1,2,list, 10);
    print("fib:", list);
}

void ex4(int up = 2) {
    int limit = std::numeric_limits<int>::max();
    int low = 1;
    vector<int> list;
    // find up first
    while (true) {
        list.clear();
        fibonacci(1,2,list,up) ;
        if (list[up-1] < 0) { break; } // overflow happens
        up += 1;
    }
    cout << "up=" << up ;

    // binary search
    int mid = (up+low)/2;
    while (up-low >= 2) {
        list.clear();
        fibonacci(1,2,list,mid);
        if (list[mid-1] < 0) {
            up = mid;
        } else {
            low = mid;
        }
        mid = (up + low) / 2;
    }

    list.clear();
    fibonacci(1,2,list, up);
    int cur = up-1;
    while (cur >= 0 && list[cur] < 0) {
        cur--;
    }
    double prob = list[cur]*1.0/limit;
    cout << ", guess: " << list[cur] << ", accuraccy is " << prob * 100 << "%" << endl;
}

void ex5() {
    vector<int> list = {1,3,5,7,9, 11, 13};
    print("before: ", list);
    vector<int> result = reverse1(list);
    print("after: ", list);
    print("reversed: ", result);

    cout << "reverse 2" << endl;
    print("before: ", list);
    reverse2(list);
    print("after: ", list);
}

void ex7() {
    vector<string> name {"Bill", "Sarah" , "Jasmine", "Lee", "Jin"};
    vector<double> age;
    for (string n: name) {
        int temp;
        cout << "the age of " << n << " is: ";
        cin >> temp;
        age.push_back(temp);
    }
    cout << "Before sort: " << endl;
    for (int i = 0; i < (int)name.size() ; i++) {
        cout << "(name, age) : " << name[i] << ", " << age[i] << endl;
    }
    cout << endl;

    vector<string> name_cpy = name;

    sort(name.begin(), name.end());
    cout << "After sort: " << endl;
    for (string n: name) {
        int temp = 0;
        for (int i = 0 ; i < (int)name_cpy.size(); i++) { 
            if (n == name_cpy[i]) { temp = age[i]; break; }
        }
        cout << "(name, age) = " << n << ", " << temp << endl;
        
    }
}

void ex9() {
    vector<double> prices;
    vector<double> weight;
    double p, w;
    // read data
    while (cin >> p >> w) {
        prices.push_back(p);
        weight.push_back(w);
    }
    cout << "ex9: weighted prices is " << weight_price(prices, weight) << endl;
}

struct Ex11Result {
    double smallest;
    double largest;
    double mean;
    double median;

    string toString() {
        return "smallest: " + std::to_string(smallest) + ", largest: " + std::to_string(largest) + ", mean: " + std::to_string(mean) + ", median: " + std::to_string(median);
    }
};

struct Ex11Result get_result(vector<double> data) {
    sort(data.begin(), data.end());
    struct Ex11Result result;
    result.smallest = data[0];
    result.largest = data[data.size()-1];
    int size = data.size();
    result.median = (size % 2  == 0)? ((data[size/2-1]+data[size/2])/2) : data[size/2-1];
    result.mean = std::accumulate(data.begin(), data.end(), 0)*1.0 / data.size();
    return result;
}

void ex11() {
    vector<double> data;
    double temp;
    while (cin >> temp) {
        data.push_back(temp);
    }
    auto result = get_result(data);
    cout << result.toString() << endl;
}

void print_until_ss(vector<string> list, string stop) {
    int count = 0;
    cout << "start print until: " << endl;
    for (string w : list) {
        if (stop == w && count == 1) {
            break;
        } else if (stop == w && count == 0) {
            count++;
        }     
        cout << w << endl;
    }
    cout << "end print until. " << endl;
}

// test:
// 1) quit word exists: 
//
// 2) quit word is not in the vector
//
// 3) special cases
void ex12() {
    vector<string> data = {"a","b","c", "d", "a", "c"};
    print_until_ss(data, "a");
}


// exercise 13
vector<int> get_num_char(vector<string> list) {
    vector<int> result;
    for (string w: list) {
        result.push_back(w.size());
    }
    return result;
}

string get_longest(vector<string> list) {
    vector<int> length = get_num_char(list);
    int max = -1;
    string result = "";
    for (int i = 0 ; i < (int)list.size() ; i++){
        if (length[i] > max) { max = length[i]; result = list[i];}
    }
    return result;
}

string get_shortest(vector<string> list) {
    vector<int> length = get_num_char(list);
    int min = 25536;
    string result = "";
    for (int i = 0 ; i < (int)list.size() ; i++){
        if (length[i] < min ) { min = length[i]; result = list[i];}
    }
    return result;
}

string get_first(vector<string>& list) {
    sort(list.begin(), list.end()) ;
    return *list.begin();
}

string get_last(vector<string>& list) {
    sort(list.begin(), list.end()) ;
    return list[list.size()-1];
}



void ex13() {
    vector<string> data = { "algorithm", "binary", "cache", "debug", "encryption", "framework", "gateway", "hash", "interface", "kernel" };

    vector<int> num = get_num_char(data);
    for (int i = 0; i < (int) data.size() ; i++) {
        cout << data[i] << ": " << num[i] << endl;
    }

    cout << "longest: " << get_longest(data) << endl;
    cout << "shortest: " << get_shortest(data) << endl;
    cout << "first: " << get_first(data) << endl;
    cout << "last: " << get_last(data) << endl;
}

void f(const int num, int two) {
    cout << num << ", " << two << endl;
    // num = 2;
    two = 2;
    cout << num << ", " << two << endl;
}

void ex14() {
    f(12, 3);
}

int main() {
    ex14();

    return 0;
}
