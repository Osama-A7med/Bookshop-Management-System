#include "Cashier.h"
#include <iostream>
using namespace std;

Cashier::Cashier(const string& userId, const string& name,
                 const string& username, const string& password)
    : User(userId, name, username, password)
{
}

void Cashier::displayMenu() const
{
    cout << "\n===== CASHIER MENU =====" << endl;
    cout << "1. Register New Customer" << endl;
    cout << "2. Search for Customer" << endl;
    cout << "3. View All Customers" << endl;
    cout << "4. Search for Book" << endl;
    cout << "5. Process New Sale" << endl;
    cout << "6. View Sales History" << endl;
    cout << "7. Print Receipt" << endl;
    cout << "9. Exit Application" << endl;
    cout << "0. Logout" << endl;
}