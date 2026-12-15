#ifndef SALE_H
#define SALE_H
#include "OrderItem.h"
#include <vector>
#include <string>
using namespace std;

class Sale
{
private:
    string saleId;
    string customerId;
    vector <OrderItem> items;
public:
    Sale(const string& saleId, const string& customerId);
    void addItem(const OrderItem& item);
    double calculateTotal() const;
    string getSaleId() const;
    string getCustomerId() const;
    const vector <OrderItem>& getItems() const;
    void displayReceipt() const;
};
#endif