#include "StorageManager.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <iomanip>
using namespace std;

// ================= BOOKS =================

void StorageManager::saveBooks(const Inventory& inventory, const string& filename)
{
    ofstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening books file for saving." << endl;
        return;
    }

    file << setprecision(17);

    for (const auto& book : inventory.getBooks())
    {
        file << book.getIsbn() << "|"
             << book.getTitle() << "|"
             << book.getAuthor() << "|"
             << book.getCategory() << "|"
             << book.getPrice() << "|"
             << book.getQuantity() << '\n';
    }

    cout << "Books saved successfully." << endl;
}

void StorageManager::loadBooks(Inventory& inventory, const string& filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening books file for loading." << endl;
        return;
    }

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string isbn, title, author, category;
        string priceText, quantityText;

        if (!getline(ss, isbn, '|') ||
            !getline(ss, title, '|') ||
            !getline(ss, author, '|') ||
            !getline(ss, category, '|') ||
            !getline(ss, priceText, '|') ||
            !getline(ss, quantityText))
        {
            cout << "Skipping invalid book record." << endl;
            continue;
        }

        try
        {
            double price = stod(priceText);
            int quantity = stoi(quantityText);

            Book book(isbn, title, author, category, price, quantity);
            inventory.addBook(book);
        }
        catch (...)
        {
            cout << "Skipping invalid book data." << endl;
        }
    }

    cout << "Books loaded successfully." << endl;
}

// ================= CUSTOMERS =================

void StorageManager::saveCustomers(
    const vector<Customer>& customers, const string& filename)
{
    ofstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening customers file for saving." << endl;
        return;
    }

    for (const auto& customer : customers)
    {
        file << customer.getCustomerId() << "|"
             << customer.getName() << "|"
             << customer.getPhone() << "|"
             << customer.getEmail() << '\n';
    }

    cout << "Customers saved successfully." << endl;
}

void StorageManager::loadCustomers(
    vector<Customer>& customers, const string& filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening customers file for loading." << endl;
        return;
    }

    customers.clear();

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string customerId, name, phone, email;

        if (!getline(ss, customerId, '|') ||
            !getline(ss, name, '|') ||
            !getline(ss, phone, '|') ||
            !getline(ss, email))
        {
            cout << "Skipping invalid customer record." << endl;
            continue;
        }

        try
        {
            Customer customer(customerId, name, phone, email);
            customers.push_back(customer);
        }
        catch (...)
        {
            cout << "Skipping invalid customer data." << endl;
        }
    }

    cout << "Customers loaded successfully." << endl;
}

// ================= SALES =================

void StorageManager::saveSales(
    const vector<Sale>& sales, const string& filename)
{
    ofstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening sales file for saving." << endl;
        return;
    }

    file << setprecision(17);

    for (const auto& sale : sales)
    {
        for (const auto& item : sale.getItems())
        {
            file << sale.getSaleId() << "|"
                 << sale.getCustomerId() << "|"
                 << item.getIsbn() << "|"
                 << item.getTitle() << "|"
                 << item.getQuantity() << "|"
                 << item.getUnitPrice() << '\n';
        }
    }

    cout << "Sales saved successfully." << endl;
}

void StorageManager::loadSales(
    vector<Sale>& sales, const string& filename)
{
    ifstream file(filename);

    if (!file.is_open())
    {
        cout << "Error opening sales file for loading." << endl;
        return;
    }

    sales.clear();

    string line;

    while (getline(file, line))
    {
        stringstream ss(line);

        string saleId, customerId, isbn, title;
        string quantityText, priceText;

        if (!getline(ss, saleId, '|') ||
            !getline(ss, customerId, '|') ||
            !getline(ss, isbn, '|') ||
            !getline(ss, title, '|') ||
            !getline(ss, quantityText, '|') ||
            !getline(ss, priceText))
        {
            cout << "Skipping invalid sale record." << endl;
            continue;
        }

        try
        {
            int quantity = stoi(quantityText);
            double unitPrice = stod(priceText);

            OrderItem item(title, isbn, quantity, unitPrice);

            // Check whether this sale already exists
            bool found = false;

            for (auto& sale : sales)
            {
                if (sale.getSaleId() == saleId)
                {
                    sale.addItem(item);
                    found = true;
                    break;
                }
            }

            // Create a new sale if it does not exist
            if (!found)
            {
                Sale sale(saleId, customerId);
                sale.addItem(item);
                sales.push_back(sale);
            }
        }
        catch (...)
        {
            cout << "Skipping invalid sale data." << endl;
        }
    }

    cout << "Sales loaded successfully." << endl;
}