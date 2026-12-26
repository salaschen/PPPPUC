/*
 * Calculation:
 *      Statement
 *      Print
 *      Quit
 *      Calculation Statement
 *
 * Statement:
 *      Declaration
 *      Expression
 *      Assignment
 *      SetConst
 *      Help
 *
 * Assignment:
 *      Name = Expression
 *
 * SetConst:
 *      const Name = Expression
 *
 * Declaration:
 *      "let" Name "=" Expression
 *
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
 *      "-" Primary
 *      "+" Primary
 *      Variable
 *      sqrt(Expression)
 *      pow(Number, Number)
 */

#include "std_lib_facilities.h"
#include "Token_stream.h"
#include "Variable.h"
#include "Symbol_table.h"
#include <cmath>

// public variables
// vector<Variable> var_table;
Symbol_table var_table;

// functions to match the grammar rules:
Token get_token() ;
Token_stream ts;
double expression();
double declaration();
double assignment();
double statement();
double set_const();
double term();
double primary();
int fact(int num);
void clean_up_mess();
double get_value(string s);
void set_value(string s, double d);
void Help();

// implementations
double get_value(string s) {
    return var_table.get(s);
}

void set_value(string s, double d) {
    var_table.set(s, d);
}

bool is_declared(string var) {
    return var_table.is_declared(var);
}

double define_name(string var, double val, bool isconst = false) {
    var_table.declare(var, val, isconst);
    return val;
}

void clean_up_mess() {
    ts.ignore(print);
}

double statement() {
    Token t = ts.get();
    switch (t.kind) {
        case let:
            return declaration();
        case name: // can be assignment or get variable value
        {
            Token mid = ts.get();
            // cout << "statement: " <<  mid.get_string() << endl; // debug
            if (mid.kind == '=') {
                ts.putback(mid);
                ts.putback(t);
                return assignment();
            } else {
                ts.putback(mid);
                ts.putback(t);
                return expression();
            }
        }
        case setconst:
            return set_const();
        case help:
            Help();
            return 0;
        default:
            ts.putback(t);
            return expression();
    }
}

void Help() {
    cout << "Calculator: I am the helper. Ask me anything!" << endl;
}

double set_const() {
    Token t = ts.get();
    if (t.kind != name) error("name expected in declaration");
    string var_name = t.name;
    Token t2 = ts.get();
    if (t2.kind != '=') error("= missing in declaration of ", var_name);

    double d = expression();
    define_name(var_name, d, true);
    return d;
}

double assignment() {
    // should be "name = expression"
    Token t = ts.get();

    if (t.kind != name) error("assignment: first token should be a name.");
    if (!is_declared(t.name)) error("assignment: variable not declared before.");

    Token op = ts.get();
    if (op.kind != assign) error("assignment: format error.");

    double value = expression();
    set_value(t.name, value);
    return value;
}

double declaration() {
    Token t = ts.get();
    if (t.kind != name) error("name expected in declaration");
    string var_name = t.name;
    Token t2 = ts.get();
    if (t2.kind != '=') error("= missing in declaration of ", var_name);

    double d = expression();
    define_name(var_name, d, false);
    return d;
}

double expression() {
    double left = term();
    Token t = get_token();
    while (true) {
        // cout << "expression: " << t.get_string() << endl; // debug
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
            case '%':
            {
                double d = primary();
                if (d == 0) error("divide by zero");
                left = fmod(left, d);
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
        case name:  // evaluate the variable
        {
            return get_value(t.name);
        }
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
        case Token_Number: // Need to do for Number and Number!
        {
            Token tp = get_token();
            if (tp.kind == '!') {
                return fact(t.value) ;
            } else {
                ts.putback(tp);
                return t.value;
            }
        }
        case Sqrt:
        {
            Token l = get_token();
            if (l.kind != '(') {
                ts.putback(l);
                error("sqrt should be followed by '('");
            }
            double mid = expression();
            Token r = get_token();
            if (r.kind != ')') {
                ts.putback(r);
                error("sqrt missing enclosing ')'");
            }
            if (mid < 0) {
                error("sqrt of a negative number");
            }
            return sqrt(mid);
        }
        case Pow:
        {
            Token l = get_token();
            if (l.kind != '(') {
                ts.putback(l);
                error("pow shold be followed by '('");
            }
            double x = expression();
            Token s = get_token();
            if (s.kind != ',') {
                ts.putback(s);
                error("Error format for pow");
            }
            int i = (int)expression();
            Token r = get_token();
            if (r.kind != ')') {
                ts.putback(r);
                error("Error format for pow");
            }
            return pow(x,i);
        }
        case '-':
            return -primary();
        case '+':
            return primary();
        default:
            error("primary expected");
    }
    // shouldn't be here
    return 0;
}

// main program for parsing the statement and do the calculations
void parse() {
    while (cin) {
        cout << "> ";
        Token t = ts.get();
        while (t.kind == print) t = ts.get(); // eat ';'
        if (t.kind == quit) {
            cout << "quitting parser, thanks for playing\n";
            return;
        }
        // cout << "statement first token: " << t.get_string() << endl; // debug
        ts.putback(t);
        cout << statement() << '\n';
    }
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

    try {
        define_name("pi", 3.1415926535, true);
        define_name("e", 2.7182818284, true);

        parse();
        return 0;
    } 
    catch (exception& e) {
        cerr << e.what() << '\n';
        clean_up_mess();
        // keep_window_open("~~");
        return 1;
    }
    catch (...) {
        cerr << "exception \n";
        clean_up_mess();
        // keep_window_open("~~");
        return 2;
    }
}


