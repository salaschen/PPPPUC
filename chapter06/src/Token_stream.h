#include "Token.h"
#include <string>

class Token_stream {
public:
    Token get();
    void putback(Token t);
    void clearline();
    std::string printline();

private:
    bool full {false};
    Token buffer;
    std::string line;
};
