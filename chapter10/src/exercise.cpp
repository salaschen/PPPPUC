#include "std_lib_facilities.h"

// Exercise 1 (tested)
void sum_numbers() {
    string fn = "./data/ex1.txt";
    ifstream ifs (fn);
    if (!ifs) error("cannot open ", fn);
    
    int sum = 0; 
    int temp;
    while (ifs >> temp) {
        sum += temp;
    }
    cout << "sum = " << sum << endl;
}

void concatenate(string f1, string f2) {
    ifstream ifs1(f1);
    ifstream ifs2(f2);
    ofstream ofs ("concatenate.txt");

    string line = "";
    while (std::getline(ifs1,line)) {
        ofs << line << endl;
    }

    while (std::getline(ifs2, line)) {
        ofs << line << endl;
    }
    ofs.close();
}

void test_concate() {
    string f1, f2;
    cout << "first file name: " ;
    cin >> f1;
    cout << "second file name: ";
    cin >> f2;
    concatenate(f1, f2);
}

void merge_files(string f1, string f2) {
    ifstream ifs1(f1);
    ifstream ifs2(f2);
    ofstream ofs("./data/merge.txt");
    
    vector<string> words;
    string word;
    while (ifs1 >> word) {
        words.push_back(word);
    }
    while (ifs2 >> word) {
        words.push_back(word);
    }
    std::sort(words.begin(), words.end());

    for (auto w: words) {
        ofs << w << endl;
    }

    ofs.close();
}

void test_merge() {
    string f1, f2;
    cout << "first file name: " ;
    cin >> f1;
    cout << "second file name: ";
    cin >> f2;
    merge_files(f1, f2);
}

int main() {
    cout << "Exercise!\n";

    // sum_numbers() ; 
    // test_concate();
    test_merge();
    return 0;
}
