#include "Inventory.h"
#include <iostream>
using namespace std;

int Inventory::getBookCount() const
{
    return books.size();
}
void Inventory::addBook(Book book)
{
    if (findBookByIsbn(book.getIsbn()) != nullptr)
    {
        cout << "Book with ISBN " << book.getIsbn() << " already exists in inventory." << endl;
        return;
    }
    else
    {
        cout << "Book with ISBN " << book.getIsbn() << " added to inventory." << endl;
    }
    books.push_back(book);
}
void Inventory::removeBook(string isbn)
{
    for (auto it = books.begin(); it != books.end(); ++it)
    {
        if (it->getIsbn() == isbn)
        {
            books.erase(it);
            return;
        }
    }
    cout << "Book with ISBN " << isbn << " not found." << endl;
}
void Inventory::displayAllBooks() const
{
    if (books.empty())
    {
        cout << "No books in inventory." << endl;
        return;
    }

    for (const auto& book : books)
    {
        book.displayBookInfo();
        cout << "------------------------" << endl;
    }
}
void Inventory::checkLowStock(int threshold) const
{
    bool lowStockFound = false;
    for (const auto& book : books)
    {
        if (book.getQuantity() <= threshold)
        {
            book.displayBookInfo();
            cout << "------------------------" << endl;
            lowStockFound = true;
        }
    }
    if (!lowStockFound)
    {
        cout << "No books with stock below " << threshold << "." << endl;
    }
}
Book* Inventory::findBookByIsbn(string isbn)
{
    for (auto& book : books)
    {
        if (book.getIsbn() == isbn)
        {
            return &book;
        }
    }
    return nullptr;
}
const vector<Book>& Inventory::getBooks() const
{
    return books;
}