#ifndef ORDERITEM_H
#define ORDERITEM_H
#include <string>
#include "Book.h"
using namespace std;

class OrderItem
{
private:
    string title;
    string isbn;
    int quantity;
    double unitPrice;
public:
    OrderItem(const string title, const string isbn, int quantity, double unitPrice);
    OrderItem(const Book& book, int quantity);
    string getTitle() const;
    string getIsbn() const;
    int getQuantity() const;
    double getUnitPrice() const;
    double calculateSubTotal() const;

};
#endif