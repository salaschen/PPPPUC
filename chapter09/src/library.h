#include "Patron.h"
#include "book.h"
#include "Chrono.h"

#ifndef Library_h
#define Library_h

struct Transaction {
    Book b;
    Patron p;
    Chrono::Date d;
};

class Library {
public:
    bool add_book(Book& b) ;
    bool add_patron(Patron& p);
    bool check_out(Patron &p, Book &b);
    bool has_book(Book& b);
    bool has_patron(Patron& p);
    void print_books();
    bool add_transaction(Transaction& t);
    void print_transactions();
private:
    vector<Book> books;
    vector<Patron> patrons;
    vector<Transaction> transactions;
};


#endif
