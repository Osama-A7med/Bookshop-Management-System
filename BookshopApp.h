#ifndef BOOKSHOP_APP_H
#define BOOKSHOP_APP_H

#include "Inventory.h"
#include "Customer.h"
#include "Sale.h"
#include "StorageManager.h"
#include "User.h"

#include <vector>
#include <string>
using namespace std;

class BookshopApp
{
private:
    Inventory inventory;
    vector<Customer> customers;
    vector<Sale> sales;

    StorageManager storage;

    User* currentUser;
    bool exitRequested;

    // Login and application
    void login();
    void logout();

    // Menus
    void adminMenu();
    void cashierMenu();

    // Data management
    void loadData();
    void saveData();

    // Admin functions
    void addBook();
    void removeBook();
    void updateBook();
    void searchBook();
    void viewAllBooks();
    void viewSalesReports();

    // Cashier functions
    void registerCustomer();
    void searchCustomer();
    void viewAllCustomers();
    void processSale();
    void viewSalesHistory();
    void printReceipt();

public:
    BookshopApp();
    ~BookshopApp();

    void run();
};

#endif