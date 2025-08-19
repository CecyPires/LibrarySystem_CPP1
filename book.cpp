#include "book.h"
#include <iostream>
using namespace std;

Book::Book() {
    title = "";
    author = "";
    isbn = "";
    available = true;
    dateAdd = "";
}

Book::Book(string t, string a, string i, bool avail, string d) {
    title = t;
    author = a;
    isbn = i;
    available = avail;
    dateAdd = d;
}

void Book::setBookDetails(string t, string a, string i, bool avail, string d) {
    title = t;
    author = a;
    isbn = i;
    available = avail;
    dateAdd = d;
}

void Book::displayBookDetails() const {
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "ISBN: " << isbn << endl;
    cout << "Availability: " << (available ? "Available" : "Not available") << endl;
    cout << "DateAdd: " << dateAdd << endl;
    cout << "-------------------------" << endl;
}

void Book::borrowBook() {
    if (available) {
        available = false;
        cout << "Book borrowed." << endl;
    }
    else {
        cout << "Book is not available." << endl;
    }
}

string Book::getTitle() const {
    return title;
}

string Book::getISBN() const {
    return isbn;
}

string Book::getDateAdd() const {
    return dateAdd;
}

