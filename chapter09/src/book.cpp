#include "book.h"
#include "std_lib_facilities.h"
using namespace std;
bool is_integer(string num) ;

Book::Book(string isbn, string title, string author, Chrono::Date cpdate, Genre g): title(title), author(author), copyright_date(cpdate), genre(g)
{
    if (is_valid_isbn(isbn)) {
        ISBN = isbn;
    } else {
        error("Book: incorrect isbn format. Need to be n-n-n-x");
    }

    cout << "hello" << endl;
}

Book::Book() {}

// Valid ISBN form is n-n-n-x
// n is an integer.
// x is a digit or a letter.
bool Book::is_valid_isbn(string isbn) {
    vector<string> temp;
    string cur = "";
    for (int i = 0 ; i < (int)isbn.size() ; i++) {
        if (isbn[i] == '-' && cur.size() > 0) {
            temp.push_back(cur);
            cur = "";
        } else {
            cur += isbn[i];
        }
    }
    if (cur.size() > 0) { 
        temp.push_back(cur);
    }

    if (temp.size() != 4) return false;
    
    // the first 3 items should be integer.
    for (int i = 0 ; i < 3; i++ ) {
        if (!is_integer(temp[i])) { return false; }
    }

    // the last item shouild be a digit or letter
    return temp[3].size() == 1 &&  std::isalnum(temp[3][0]);
}

bool is_integer(string num) {
    try {
        int number = std::stoi(num);
        string ns = std::to_string(number);
        return ns.size() == num.size();
    } catch (const std::runtime_error& e) {
        return false;
    } catch (const std::exception& e) {
        // cout << num << ": other"  << endl;
        return false;
    }
}

bool operator==(Book& b1, Book& b2) {
    return b1.get_isbn() == b2.get_isbn() ;
}

bool operator!=(Book& b1, Book& b2) {
    return !(b1 == b2);
}

ostream& operator << (ostream& os, Book& b1) {
    os << "title: " << b1.get_title() << endl;
    os << "author: " << b1.get_author() << endl;
    os << "isbn: " << b1.get_isbn() << endl;
    os << "genre: " << b1.get_genre() << endl;
    os << "checked: " << b1.is_checkedout();
    return os;
}

ostream& operator << (ostream& os, Genre& g) {
    const vector<string> genre_names = { "none", "fiction", "nonfiction", "periodical", "biography", "children"};
    return os << genre_names[(int)g];
}

