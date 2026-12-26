#include "library.h"

// implementations
// tested
bool Library::has_book(Book &b) {
    for (auto book : books) {
        if (book == b) {
            return true;
        }
    }
    return false;
}

// tested
bool Library::add_book(Book &b) {
    if (has_book(b) == false) {
        books.push_back(b);
        return true;
    }
    return false;
}

bool Library::has_patron(Patron& p) {
    for (auto patron: patrons) {
        if (patron == p) {
            return true;
        }
    }
    return false;
}

bool Library::add_patron(Patron& p) {
    if (!has_patron(p)) {
        patrons.push_back(p);
        return true;
    }
    return false;
}

bool Library::add_transaction(Transaction& t) {
    transactions.push_back(t);
    return true;
}

bool Library::check_out(Patron& p, Book& b) {
    if (!has_patron(p)) {
        return false;
    }

    bool found_book = false;
    for (Book& book : books) {
        if (book == b && !book.is_checkedout()) {
            book.set_checkedout(true);
            found_book = true;
            break;
        }
    }
    if (!found_book) {
        error("Check out: Couldn't find book");
    }

    if (p.get_fees() > 0) {
        error("Check out: Patron still owes feeds");
    }

    Transaction t(b, p, Chrono::Date(1984, Chrono::Month::jan, 01));
    add_transaction(t);
    return true;
}

ostream& operator<<(ostream& os, Transaction& t) {
    os << "Book: " << t.b << endl;
    os << "Patron: " << t.p << endl;
    os << "Date: " << t.d;
    return os;
}

void Library::print_transactions() {
    for (auto t: transactions) {
        cout << t << endl;
    }
}

// End of implementations

// test
void test_checkout() {
    Library lib;
    Patron p("bill", "1");
    lib.add_patron(p);
    Book b2("1-2-3-x");
    lib.add_book(b2);

    lib.check_out(p, b2);
    lib.print_transactions();

    lib.check_out(p, b2); // error
}
void test_has_patron() {
    Library lib;
    Patron p1;
    cout << "testing patron..." << endl;
    cout << lib.has_patron(p1) << ", should be false." << endl;
    lib.add_patron(p1);
    cout << lib.has_patron(p1) << ", should be true." << endl;
    Patron p2("admin", "2");
    cout << lib.has_patron(p2) << ", should be false." << endl;
}

void test_has_book() {
    Library lib;
    Book b;
    lib.add_book(b);
    cout << lib.has_book(b) << ", should be true." << endl;
    Book b2("1-1-1-x");
    cout << lib.has_book(b2) << ", should be false." << endl;
    lib.add_book(b2);
    cout << lib.has_book(b2) << ", should be true." << endl;
}

int main() {
    cout << "hello library!" << endl;
    // test_has_book();
    test_checkout();
    return 0;
}
