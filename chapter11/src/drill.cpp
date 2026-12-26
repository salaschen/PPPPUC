#include "std_lib_facilities.h"

void drill1() {
    cout << "drill!" << endl;

    int year = 1984;
    cout << showbase << year << "\t" << hex << year << "\t" << oct << year << endl;
    cout << "age is " << (2026-1984) << endl;
}

void drill2() {
    int a,b,c,d;
    cin >> a >> hex >> b >> oct >> c >> d;
    cout << a << '\t' << b << '\t' << c << '\t' << d << '\n';
}

void drill3() {
    int a,b,c,d;
    cin.unsetf(ios::dec);
    cin.unsetf(ios::oct);
    cin.unsetf(ios::hex);
    cin >> a >> b >> c >> d;
    cout << a << " " << b << " " << c << " " << d << endl;
}

void drill4() {
    double a = 1234.56789;

    cout << a << "\t\t(defaultfloat)\n"
         << fixed << a << "\t(fixed)\n"
         << scientific << a << "\t(scientic)\n";
    double b = 1234567.0;
    cout << b << endl;
    double c = 1234567.89;
    cout << defaultfloat << c << '\t' << fixed << c << '\t' << scientific << c << '\n';
}

void drill5() {
    int a = 123456;
    cout << a << '|' << setw(4) << a << '|' << setw(8) << a << '|' << a << "|\n";
}

void drill6() {
    string iname { "./data/1.txt" };
    ifstream ifs {iname, ios_base::binary};
    if (!ifs) error("can't open input file ", iname);

    string oname { "./data/2.txt" };
    ofstream ofs {oname, ios_base::binary};
    if (!ofs) error("can't open output file ", oname);

    vector<int> v;
    for (int x; ifs.read(as_bytes(x), sizeof(int)); ) {
        v.push_back(x);
        cout << x << endl;
    }
    for (int x: v) {
        ofs.write(as_bytes(x), sizeof(int));
    }
    return;
}

void drill7() {
    fstream fs { "./data/1.txt" };
    if (!fs) error("can't open file");
    fs.seekg(5);
    char ch;
    fs >> ch;
    cout << "character[5] is " << ch << "\n";

    fs.seekp(1);
    fs << 'y';
}


int main() {
    drill7();
    return 0;
}
