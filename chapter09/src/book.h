#include <ctime>
#include <string>
#include "std_lib_facilities.h"
#include "Chrono.h"

// using Chrono::Date;
using namespace std;

#ifndef Book_h
#define Book_h

enum class Genre {
    fiction = 1, nonfiction, periodical, biography, children
};

class Book {
public:
    Book(string isbn, string title, string author, Chrono::Date cpdate, Genre g);
    Book();
    Book(string isbn): ISBN( isbn ) {};
    string get_isbn() { return ISBN; }
    string get_title() { return title; }
    string get_author() { return author; }
    Genre& get_genre() { return genre; }
    Chrono::Date get_copyright_date() { return copyright_date; }
    bool is_checkedout() { return checkedout; }
    void set_checkedout(bool c) { checkedout = c; }
    bool is_valid_isbn(string);
private:
    string ISBN = "0-0-0-0";
    string title = "title";
    string author = "author";
    Chrono::Date copyright_date;
    bool checkedout = false;
    Genre genre = Genre::fiction;
};

bool operator==(Book&, Book&);
bool operator!=(Book&, Book&);
ostream& operator<< (ostream&, Book&);

ostream& operator<< (ostream& os, Genre& g); 

#endif
