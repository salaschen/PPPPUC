#include "Token_stream.h"
#include "std_lib_facilities.h"

std::ostream& operator<< (std::ostream& os, const Token &t) {
    os << t.kind << "," << t.name << "," << t.value << endl;
    return os;
}


// buffer needs to expanded.
void Token_stream::putback(Token t) {
    if (full) {
        error("putback() into a full buffer");
    } 
    buffer.push_back(t);
    full = buffer.size() >= (long unsigned int)Token_stream::buflimit;
}

void Token_stream::clearline() {
    Token_stream::line = "";
}

std::string Token_stream::printline() {
    std::erase(Token_stream::line, '=');
    return Token_stream::line;
}

void Token_stream::ignore(char c) {
    while (buffer.size() > 0 && buffer.back().kind == c) {
        buffer.pop_back();
        full = false;
    }

    char ch = 0;
    while (cin >> ch) {
        if (ch == c) return;
    }
}

Token Token_stream::get() {
    if (buffer.size() > 0) {
        Token result = buffer.back();
        buffer.pop_back();
        full = false;
        return result;
    }
    char ch ;
    cin >> ch;
    switch (ch) {
        case '\n':
            return Token { print };
        case '=': // for "assign"
        case ';': // for print
        case '(': case ')': case '+': case '-': case '*': case '/':
        case '{': case '}': case '!': case '%': case ',':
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
            return Token {Token_Number, val};
        }
        case '#':
        {
            return Token(let);
        }
        default:
            if (isalpha(ch)) {
                string s;
                s += ch;
                while (cin.get(ch) && (isalpha(ch) || isdigit(ch) || ch == '_')) {
                    s += ch;
                }
                cin.putback(ch);
                if (s == quitstr) return Token { quit };
                if (s == "const") return Token { setconst };
                if (s == "k") return Token {Token_Number, 1000};
                if (s == "sqrt") return Token { Sqrt };
                if (s == "pow") return Token { Pow };
                if (s == helpstr) return Token { help };
                return Token{name, s};
            }
            error("Bad token");
    }
    return Token {' '};  // empty Token
}
