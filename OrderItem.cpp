#include "OrderItem.h"

OrderItem::OrderItem(const string title, const string isbn, int quantity, double unitPrice)
{
    this->title = title;
    this->isbn = isbn;
    this->quantity = quantity;
    this->unitPrice = unitPrice;
}

OrderItem::OrderItem(const Book& book, int quantity)
{
    this->title = book.getTitle();
    this->isbn = book.getIsbn();
    this->quantity = quantity;
    this->unitPrice = book.getPrice();
}

string OrderItem::getTitle() const
{
    return title;
}

string OrderItem::getIsbn() const
{
    return isbn;
}

int OrderItem::getQuantity() const
{
    return quantity;
}

double OrderItem::getUnitPrice() const
{
    return unitPrice;
}

double OrderItem::calculateSubTotal() const
{
    return quantity * unitPrice;
}

