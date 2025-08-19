#include "book.h"
#include <algorithm> // para std::sort

void sortBooksByTitle(Book books[], int size) {
    std::sort(books, books + size, [](const Book& a, const Book& b) {
        return a.getTitle() < b.getTitle();
        });
}
