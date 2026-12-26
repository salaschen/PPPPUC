#include "Token.h"
#include <string>

#ifndef Token_stream_h
#define Token_stream_h

class Token_stream {
public:
    Token get();
    void putback(Token t);
    void clearline();
    std::string printline();
    void ignore(char c); // discard characters up to and including a c

private:
    bool full {false};
    vector<Token> buffer;
    std::string line;
    const int buflimit = 10;
};

const string quitstr = "exit";
const string helpstr = "help";

const char Token_Number = '8';
const char print = ';';
const char setconst = 'c';
const char quit = 'q';
const char let = 'l';
const char name = 'a';
const char Sqrt = 's';
const char Pow = 'p';
const char assign = '=';
const char help = 'h';

#endif
