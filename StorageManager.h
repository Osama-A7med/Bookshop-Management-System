#ifndef STORAGE_MANAGER_H
#define STORAGE_MANAGER_H

#include "Inventory.h"
#include "Customer.h"
#include "Sale.h"
#include <string>
#include <vector>
using namespace std;

class StorageManager
{
public:
    // Books
    void saveBooks(const Inventory& inventory, const string& filename);
    void loadBooks(Inventory& inventory, const string& filename);

    // Customers
    void saveCustomers(const vector<Customer>& customers, const string& filename);
    void loadCustomers(vector<Customer>& customers, const string& filename);

    // Sales
    void saveSales(const vector<Sale>& sales, const string& filename);
    void loadSales(vector<Sale>& sales, const string& filename);
};

#endif