#ifndef INVENTORY_H
#define INVENTORY_H
#include "Book.h"
#include <string>
#include <vector>
using namespace std;

class Inventory
{
private:
    vector<Book> books;

public:
    void addBook(Book book);
    void removeBook(string isbn);
    void displayAllBooks() const;
    int getBookCount() const;
    void checkLowStock(int threshold) const;
    Book* findBookByIsbn(string isbn);
    const vector<Book>& getBooks() const;
};
#endif