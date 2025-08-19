#include <iostream>
#include "book.h"
using namespace std;

void sortBooksByTitle(Book books[], int size);

void printBookArray(Book books[], int size) {
    for (int i = 0; i < size; ++i) {
        books[i].displayBookDetails();
    }
}

int main() {
    
    cout << "Correct Book information initialisation\n\n";
    Book book1("The Alchemist", "Paulo Coelho", "111", true, "2022-01-01");
    Book book2("Clean Code", "Robert C. Martin", "333", true, "2020-06-20");
    Book book3("Sapiens", "Yuval Noah Harari", "555", true, "2019-11-05");
    Book correctBooks[3] = { book1, book2, book3 };
    printBookArray(correctBooks, 3);

    
    cout << "\nIncorrect Book information initialisation\n\n";
    Book invalid1("Brave New World", "Aldous Huxley", "-444", true, "2023/03/15");
    Book invalid2("********", "Unknown", "XYZ-222", true, "24/13/01");
    Book invalid3("1984", "George Orwell", "222", true, "10/10/2021");
    Book invalidBooks[3] = { invalid1, invalid2, invalid3 };
    printBookArray(invalidBooks, 3);

    
    Book ascending[3] = { book1, book2, book3 };
    Book descending[3] = { book3, book2, book1 };
    Book mixed[3] = { book2, book1, book3 };

    cout << "\nASC (before sort):\n";
    printBookArray(ascending, 3);
    sortBooksByTitle(ascending, 3);
    cout << "\nASC (after sort):\n";
    printBookArray(ascending, 3);

    cout << "\nDESC (before sort):\n";
    printBookArray(descending, 3);
    sortBooksByTitle(descending, 3);
    cout << "\nDESC (after sort):\n";
    printBookArray(descending, 3);

    cout << "\nMIXED (before sort):\n";
    printBookArray(mixed, 3);
    sortBooksByTitle(mixed, 3);
    cout << "\nMIXED (after sort):\n";
    printBookArray(mixed, 3);

    return 0;
}
