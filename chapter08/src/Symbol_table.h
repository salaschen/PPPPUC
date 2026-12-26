#include "Variable.h"
#include "std_lib_facilities.h"

class Symbol_table {
public:
    double get(string s);
    void set(string s, double d);
    bool is_declared(string s);
    void declare(string name, double value, bool is_const);

private:
    vector<Variable> var_table;
};
