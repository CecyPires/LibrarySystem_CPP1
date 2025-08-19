#ifndef BOOK_H
#define BOOK_H

#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    bool available;
    string dateAdd;

public:
    Book();
    Book(string t, string a, string i, bool avail, string d);

    void setBookDetails(string t, string a, string i, bool avail, string d);
    void displayBookDetails() const;
    void borrowBook();

    string getTitle() const;
    string getISBN() const;
    string getDateAdd() const;
};

#endif
