#include "std_lib_facilities.h"
#include "Symbol_table.h"

double Symbol_table::get(string name) {
    for (const Variable& v: Symbol_table::var_table) {
        if (v.name == name) return v.value;
    }
    error("Symbol table::get: undefined variable.");
    return -1;
}

void Symbol_table::set(string name, double value) {
    for (Variable& v: Symbol_table::var_table) {
        if (v.name == name) {
            if (v.is_const) error("Symbol table::set:attempting to reassign a constant value");
            v.value = value;
            return;
        }
    }
    error("set: undefined variable");
}

bool Symbol_table::is_declared(string name) {
    for (const Variable& v: Symbol_table::var_table) {
        if (v.name == name) return true;
    }
    return false;
}

void Symbol_table::declare(string name, double value, bool is_const = false) {
    if (Symbol_table::is_declared(name)) error("declared twice");
    Symbol_table::var_table.push_back(Variable { name, value, is_const });
}
