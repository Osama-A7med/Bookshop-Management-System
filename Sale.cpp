#include "Sale.h"
#include <iostream>
using namespace std;

Sale::Sale(const string& saleId, const string& customerId)
{
    this->saleId = saleId;
    this->customerId = customerId;
}

void Sale::addItem(const OrderItem& item)
{
    items.push_back(item);
}

double Sale::calculateTotal() const
{
    double total = 0;

    for (const auto& item : items)
    {
        total += item.calculateSubTotal();
    }

    return total;
}

string Sale::getSaleId() const
{
    return saleId;
}

string Sale::getCustomerId() const
{
    return customerId;
}

const vector<OrderItem>& Sale::getItems() const
{
    return items;
}

void Sale::displayReceipt() const
{
    cout << "Sale ID: " << getSaleId() << endl;
    cout << "Customer ID: " << getCustomerId() << endl;
    cout << "Items:" << endl;
    for (const auto& item : items)
{
    cout << "Book: " << item.getTitle() << endl;
    cout << "Quantity: " << item.getQuantity() << endl;
    cout << "Unit Price: " << item.getUnitPrice() << endl;
    cout << "Subtotal: " << item.calculateSubTotal() << endl;

    cout << "------------------------" << endl;
}
cout << "Total: " << calculateTotal() << endl;
cout << "Thank you for shopping with us!" << endl;
}