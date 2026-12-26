#include "std_lib_facilities.h"
#ifndef Reading_H
#define Reading_H

struct Reading {
    int hour;
    double temp;
};

istream& operator>>(istream& is, Reading& r);
    
#endif
