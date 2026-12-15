#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string isbn, string title, string author, string category, double price, int quantity)
{
    setIsbn(isbn);
    setPrice(price);
    setTitle(title);
    setAuthor(author);
    setCategory(category);
    setQuantity(quantity);
}
string Book::getIsbn() const
{
    return isbn;
}
string Book::getTitle() const
{
    return title;
}
string Book::getAuthor() const
{
    return author;
}
string Book::getCategory() const
{
    return category;
}
double Book::getPrice() const
{
    return price;
}
int Book::getQuantity() const
{
    return quantity;
}
void Book::displayBookInfo() const
{
    cout << "ISBN: " << isbn << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Category: " << category << endl;
    cout << "Price: $" << price << endl;
    cout << "Quantity: " << quantity << endl;
}
void Book::setIsbn(string isbn)
{
    while (isbn.empty())
    {
        cout << "ISBN Can't Be Empty, Please Enter A Valid ISBN: ";
        cin >> isbn;
    }
    
    this->isbn = isbn;
}
void Book::setTitle(string title)
{
    while (title.empty())
    {
        cout << "Title Can't Be Empty, Please Enter A Valid Title: ";
        cin >> title;
    }
    this->title = title;
}
void Book::setAuthor(string author)
{
    while (author.empty())
    {
        cout << "Author Can't Be Empty, Please Enter A Valid Author: ";
        cin >> author;
    }
    this->author = author;
}
void Book::setCategory(string category)
{
    this->category = category;
}
void Book::setPrice(double price)
{
    while (price < 0)
    {
        cout << "Price Can't Be Negative, Please Enter A Valid Price: ";
        cin >> price;
    }
    this -> price = price;
}
void Book::setQuantity(int quantity)
{
    while (quantity < 0)
    {
        cout << "Quantity Can't Be Negative, Please Enter A Valid Quantity: ";
        cin >> quantity;
    }
    this -> quantity = quantity;
}
void Book::updateStock(int stockChange)
{
    while (true)
    {
        if (quantity + stockChange >= 0)
        {
            break;
        }
        cout << "Stock can't be negative. Enter a valid stock change: ";
        cin >> stockChange;
        while (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input! Please enter a number: ";
            cin >> stockChange;
        }
    }
    this->quantity += stockChange;
}
