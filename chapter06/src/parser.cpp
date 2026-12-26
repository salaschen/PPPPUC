/*
 * Expression:
 *      Term
 *      Expression '+' Term
 *      Expression '-' Term
 *
 * Term:
 *      Primary
 *      Term '*' Primary
 *      Term '/' Primary
 *      Term '%' Primary
 * 
 * Primary:
 *      Number
 *      Number!
 *      '(' Expression ')'
 *      '{' Expression '}'
 *      '(' Expression ')'!
 *      '{' Expression '}'!
 *
 */

#include "std_lib_facilities.h"
#include "Token_stream.h"

// functions to match the grammar rules:
Token get_token() ;
Token_stream ts;
double expression();
double term();
double primary();
int fact(int num);

double expression() {
    double left = term();
    Token t = get_token();
    while (true) {
        switch(t.kind) {
            case '+':
                left += term();
                t = get_token();
                break;
            case '-':
                left -= term();
                t = get_token();
                break;
            default:
                ts.putback(t);
                return left;
        }
    }
}

double term() {
    double left = primary();
    Token t = get_token();
    while (true) {
        switch (t.kind) {
            case '*':
                left *= primary();
                t = get_token();
                break;
            case '/':
            {
                double d = primary();
                if (d == 0) error("divide by zero");
                left /= d;
                t = get_token();
                break;
            }
            default:
                ts.putback(t);
                return left;
        }
    }
}

double primary() {
    Token t = get_token();
    switch (t.kind) {
        case '(':
        {
            double d = expression();
            t = get_token();
            if (t.kind != ')') error("')' expected");

            t = get_token();
            if (t.kind == '!') {
                return fact(d);
            } else {
                ts.putback(t);
            }
            return d;
        }
        case '{':
        {
            double d = expression();
            t = get_token();
            if (t.kind != '}') error("'}' expected");

            t = get_token();
            if (t.kind == '!') {
                return fact(d);
            } else {
                ts.putback(t);
            }
            return d;
        }
        case '8': // Need to count for Number and Number!
        {
            Token tp = get_token();
            if (tp.kind == '!') {
                return fact(t.value) ;
            } else {
                ts.putback(tp);
                return t.value;
            }
        }
        default:
            error("primary expected");
    }
    // shouldn't be here
    return 0;
}

int parse() {
    try {
        double value = 0;
        while (cin) {
            Token t = ts.get();
            if (t.kind == 'x') break;
            if (t.kind == '=') {
                cout << ts.printline() << "=" << value << "\n";
                ts.clearline();
            } else {
                ts.putback(t);
            }
            value =  expression();
        }
        keep_window_open();
    }
    catch (exception& e) {
        cerr << e.what() << '\n';
        keep_window_open();
        return 1;
    }
    catch(...) {
        cerr << "exception \n";
        keep_window_open();
        return 2;
    }
    return 0;
}

Token get_token() {
    return ts.get();
}

int fact(int num) {
    if (num < 0) {
        error("cannot factor negative numbers.");
    }

    if (num == 0) return 1;
    int result = 1;
    while (num >= 1) {
        result *= num;
        num --;
    }
    return result;
}

int main() {

    cout << "hello parser!\n";
    parse();

    return 0;
}


