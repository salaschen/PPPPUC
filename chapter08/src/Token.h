#include "std_lib_facilities.h"
using namespace std;

class Token {
public:
    char kind;
    double value;
    string name;

    Token(): kind{' '} {} // empty token
    Token(char ch): kind{ch} {}
    Token(char ch, double val): kind{ch}, value{val}{}
    Token(char ch, string n): kind{ch}, name{n} {}

    string get_string() {
        return "Token: { kind: " + std::string(1,kind) + ", name: " + name + ", value: " + std::to_string(value) + "}";
    }
};


