#include "Token_stream.h"
#include "std_lib_facilities.h"

void Token_stream::putback(Token t) {
    if (full) {
        error("putback() into a full buffer");
    }
    buffer = t;
    full = true;
}

void Token_stream::clearline() {
    Token_stream::line = "";
}

std::string Token_stream::printline() {
    std::erase(Token_stream::line, '=');
    return Token_stream::line;
}

Token Token_stream::get() {
    if (full) {
        full = false;
        return buffer;
    }
    char ch ;
    cin >> ch;
    switch (ch) {
        case '=': // for "print"
        case 'x': // for "quit"
        case '(': case ')': case '+': case '-': case '*': case '/':
        case '{': case '}': case '!':
            Token_stream::line += ch;
            return Token {ch}; // let each character represents itself.
        case '.':
        case '0': case '1': case '2': case '3': case '4':
        case '5': case '6': case '7': case '8': case '9':
        {
            cin.putback(ch);
            double val;
            cin >> val;
            Token_stream::line += std::to_string(val);
            return Token {'8', val};
        }
        default:
            error("Bad token");
    }
    return Token {' '};  // empty Token
}
