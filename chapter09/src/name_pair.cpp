#include "std_lib_facilities.h"

class Name_Pairs {
public:
    Name_Pairs() {}

    void print_names(bool);
    void read_names();
    void read_ages();
    void print(bool);
    void sort();
    double getAge(string name); 
    vector<string> get_sorted_names() { 
        if (sorted_names.size() != names.size()) { this->sort(); }
        return sorted_names; 
    };
    long unsigned get_size() { return names.size(); }
    void add_data(string name, double age) { 
        names.push_back(name);
        ages.push_back(age);
    }
private:
    vector<string> names;
    vector<double> ages;
    vector<string> sorted_names;
};

// Prototypes
void test_equal();

// Implementations
double Name_Pairs::getAge(string name) {
    for (unsigned i = 0 ; i < names.size() ; i++) {
        if (names[i] == name) return ages[i];
    }
    error("getAge: name not found.");
    return -1; // not found.
}

void Name_Pairs::read_names() {
    cout << "input a username (q to quit): ";
    string name;
    while (cin >> name) {
        if (name == "q") break;
        names.push_back(name);
        cout << "input a username (q to quit): ";
    }
}

void Name_Pairs::print_names(bool sorted=false) {
    cout << "************************\n";
    cout << "Added users: " << endl;

    if (sorted && sorted_names.size() != names.size()) {
        sort();
    }

    for (string name: (sorted)? sorted_names : names) {
        cout << name << endl;
    }
    cout << "************************\n";
}

void Name_Pairs::read_ages() {
    double age; 
    for (string name: names) {
        cout << "Age of " << name << " is: " ;
        cin >> age;
        ages.push_back(age);
    }
}

void Name_Pairs::print(bool sorted=false) {
    vector<string>& current = (sorted)? sorted_names : names;
    if (sorted && sorted_names.size() != names.size()) {
        sort();
    }
    cout << "************Users*********************\n"; 
    for (unsigned int i = 0; i < current.size(); i++) {
        string name = current[i];
        double age = getAge(name);
        cout << "name: " << name << ", age: " << std::to_string((int)age) << endl;
    }
    cout << "*********************************\n"; 
}

ostream& operator<<(ostream& os, Name_Pairs& np) {
    const vector<string>& current = np.get_sorted_names() ;
    os << "************Users*********************\n"; 
    for (unsigned int i = 0; i < current.size(); i++) {
        string name = current[i];
        double age = np.getAge(name);
        os << "name: " << name << ", age: " << std::to_string((int)age) << endl;
    }
    os << "*********************************\n"; 
    return os;
}

bool operator == (Name_Pairs& np, Name_Pairs& np2) {
    vector<string> s1 = np.get_sorted_names();
    vector<string> s2 = np2.get_sorted_names();
    if (s1.size() != s2.size()) { return false; }
    for (int i = 0 ; i < (int)s1.size(); i++) {
        if (s1[i] != s2[i]) return false;
        if (np.getAge(s1[i]) != np2.getAge(s2[i])) return false;
    }
    return true;
}

bool operator != (Name_Pairs& np, Name_Pairs& np2) {
    return !(np == np2);
}



void Name_Pairs::sort() {
    sorted_names = names;
    std::sort(sorted_names.begin(), sorted_names.end());
}

int main() {
    cout << "Name pairs" << endl;
    test_equal();
    return 0;
}


// ng
void test_equal() {
    Name_Pairs np1, np2;
    cout << (np1 == np2) << ", should be true\n";
    cout << (np1 != np2) << ", should be false\n";

    np1.add_data("bill", 42);
    np2.add_data("bill", 42);
    cout << (np1 == np2) << ", should be true\n";
    cout << (np1 != np2) << ", should be false\n";

    np1.add_data("salas", 25);
    cout << (np1 == np2) << ", should be false\n";
    cout << (np1 != np2) << ", should be true\n";
}
