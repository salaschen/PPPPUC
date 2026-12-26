#include "std_lib_facilities.h"
#include <set>

// write a program that reads a text file and converts its input to all lower case, producing a new file.
void ex1() {
    string fname {"./data/ex1.input"};
    string fname2 {"./data/ex1.output"};

    ifstream is {fname};
    if (!is) error("couldn't open file", fname);
    ofstream os {fname2};
    if (!os) error("couldn't open file", fname2);

    for (string line; getline(is, line); ) {
        for (char ch : line) {
            os << static_cast<char>(tolower(ch));
        }
        os << endl;
    }
    os.close();
    is.close();
}

void ex2() {
    string fname { "./data/ex1.input" };
    string fname2 { "./data/ex2.out" };
    ifstream is {fname};

    if (!is) error("cannot open ", fname);
    ofstream os {fname2};
    if (!os) error("cannot open ", fname2);
            
    int line_num = 1;
    for (string line; getline(is, line); ) {
        os << "line " << line_num << ": " << line << endl;
        line_num++;
    }
    return;
}

// octal, decimal, hesadecimal number.
void ex4() {
    string text;
    string answer;
    int num;
    string unit;
    while (cin >> text >> answer) {
        stringstream ss(text);
        // hex
        if (text.length() >= 2 && text[0] == '0' && text[1] == 'x') {
            ss >> hex >> num;   
            unit = "hexadecimal";
        } else if (text.length() >= 2 && text[0] == '0') {
            ss >> oct >> num;
            unit = "octal";
        } else {
            ss >> dec >> num; 
            unit = "decimal";
        }
        cout << setw(10) << text << setw(12) << unit << " converts to " << setw(5) << num;
        cout << " decimal. " ;
        cout << "Answer: " << answer << endl;
    }
}

// for ex5
string classification(char c) {
    string result = "";
    if (isspace(c)) result += " space";
    if (isalpha(c)) result += " letter" ;
    if (isdigit(c)) result += " decimal-digit";
    if (isxdigit(c)) result += " hexadecimal-digit";
    if (isupper(c)) result += " upper-letter";
    if (islower(c)) result += " lower-letter";
    if (iscntrl(c)) result += " control-character";
    if (ispunct(c)) result += " punctual";
    if (isprint(c)) result += " printable";
    if (isgraph(c)) result += " not-space";
    if (result.length() == 0) result = "none";
    if (result[0] == ' ') result = result.substr(1, result.length()-1);
    return result;
}

void ex5() {
    char c;
    while (cin >> c) {
        cout << c << " => classification: " << classification(c) << endl;
    }
}

void ex6() {
    string line;
    string result = "";
    getline(cin, line);
    for (char c: line) {
        if (ispunct(c)) {
            result += ' ';
        } else {
            result += c;
        }
    }
    cout << setw(12) << "original: " << line << endl;
    cout << setw(12) << "updated:" << result <<endl;
}


void ex9() {
    string text_iname { "./data/ex9.txt" }; 
    string bin_outname { "./data/ex9.bin" };
    ifstream ifs {text_iname, ios_base::binary};
    if (!ifs) error("can't open input file ", text_iname);
    ofstream ofs { bin_outname, ios::out | ios::binary};
    if (!ofs) error("can't open output file ", bin_outname);

    vector<int> v;

    for (int x; ifs.read(as_bytes(x), sizeof(int)); ) v.push_back(x);
    for (int x: v) {
        ofs.write(as_bytes(x), sizeof(int));
        cout << as_bytes(x) << endl;
    }
    return;
}

vector<string> split(const string& s) {
    string cur {""};
    vector<string> result;
    for (char c: s) {       
        if (c == ' ' && cur.length() > 0) {
            result.push_back(cur);
            cur = "";
            continue;
        } else if (c == ' ') {
            continue;
        } 

        cur += c;
    }
    if (cur.length() > 0) result.push_back(cur);
    return result;
}

vector<string> split(const string&s, const string& w) {
    string cur {""};
    vector<string> result;
    string w1 = w + ' ';
    for (char c: s) {       
        if (w1.find(c) != string::npos && cur.length() > 0) {
            result.push_back(cur);
            cur = "";
            continue;
        } else if (w1.find(c) != string::npos) {
            continue;
        } 

        cur += c;
    }
    if (cur.length() > 0) result.push_back(cur);
    return result;
}

void ex10() {
    string line; 
    getline(cin, line);
    vector<string> res = split(line);
    for (string s: res) {
        cout << s << endl;
    }
}

void ex11() {
    string line; 
    string w {"yt"};
    getline(cin, line);
    vector<string> res = split(line, w);
    cout << "spaces: " << w << endl;
    cout << line << endl;
    for (string s: res) {
        cout << s << " ";
    }
    cout << endl;
}

string reverse_line(string line) {
    string result ;
    std::copy(line.crbegin(), line.crend(), std::back_inserter(result));
    return result;
}

void ex12() {
    string fname {"./data/ex12.in"};
    ifstream is {fname};
    if (!is) error("cannot open: ", fname);

    vector<string> lines;
    for (string line; getline(is, line); ) {
        lines.insert(lines.begin(), reverse_line(line));
    }

    // print out
    for (string line: lines) {
        cout << line << endl;
    }
}

void ex16() {
    set<int> set;
    map<int, int> m;
    string fname {"./data/ex16.in"};
    ifstream is { fname };
    if (!is) error("cannot open: ", fname);

    int num;
    while (is >> num) {
        if (set.contains(num)) {
            m[num] = m[num] + 1; 
        } else {
            m[num] = 1;
            set.insert(num);
        }
    }
    for (int n : set) {
        cout << n;
        if (m[n] > 1) {
            cout << " " << m[n] << endl;
        } else {
            cout << endl;
        }
    }
}

int main() {
    cout << "Exercise!" << endl;
    ex16();
    return 0;
}
