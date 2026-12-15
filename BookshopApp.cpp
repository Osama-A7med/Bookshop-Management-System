#include "BookshopApp.h"
#include "Admin.h"
#include "Cashier.h"

#include <iostream>
#include <iomanip>
#include <limits>
#include <map>
#include <algorithm>

using namespace std;

// ================= CONSTRUCTOR =================

BookshopApp::BookshopApp()
    : currentUser(nullptr), exitRequested(false)
{
}

BookshopApp::~BookshopApp()
{
    delete currentUser;
}

// ================= DATA MANAGEMENT =================

void BookshopApp::loadData()
{
    cout << "\nLoading data..." << endl;

    storage.loadBooks(inventory, "books.txt");
    storage.loadCustomers(customers, "customers.txt");
    storage.loadSales(sales, "sales.txt");
}

void BookshopApp::saveData()
{
    cout << "\nSaving data..." << endl;

    storage.saveBooks(inventory, "books.txt");
    storage.saveCustomers(customers, "customers.txt");
    storage.saveSales(sales, "sales.txt");
}

// ================= LOGIN =================

void BookshopApp::login()
{
    string username, password;

    cout << "\n========== BOOKSHOP LOGIN ==========" << endl;
    cout << "Username: ";
    cin >> username;

    cout << "Password: ";
    cin >> password;

    if (username == "admin" && password == "admin123")
    {
        currentUser = new Admin(
            "U001", "Administrator", "admin", "admin123"
        );

        cout << "\nWelcome, Administrator!" << endl;
    }
    else if (username == "cashier" && password == "cashier123")
    {
        currentUser = new Cashier(
            "U002", "Cashier", "cashier", "cashier123"
        );

        cout << "\nWelcome, Cashier!" << endl;
    }
    else
    {
        cout << "\nInvalid username or password." << endl;
    }
}

void BookshopApp::logout()
{
    delete currentUser;
    currentUser = nullptr;

    cout << "\nLogged out successfully." << endl;
}

// ================= ADMIN MENU =================

void BookshopApp::adminMenu()
{
    currentUser->displayMenu();

    int choice;

    cout << "\nEnter your choice: ";

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input." << endl;
        return;
    }

    switch (choice)
    {
    case 1:
        addBook();
        break;

    case 2:
        removeBook();
        break;

    case 3:
        updateBook();
        break;

    case 4:
        viewAllBooks();
        break;

    case 5:
        searchBook();
        break;

    case 6:
        viewSalesReports();
        break;
    case 9:
        exitRequested = true;
        break;

    case 0:
        logout();
        break;

    default:
        cout << "Invalid choice." << endl;
    }
}

// ================= CASHIER MENU =================

void BookshopApp::cashierMenu()
{
    currentUser->displayMenu();

    int choice;

    cout << "\nEnter your choice: ";

    if (!(cin >> choice))
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input." << endl;
        return;
    }

    switch (choice)
    {
    case 1:
        registerCustomer();
        break;

    case 2:
        searchCustomer();
        break;

    case 3:
        viewAllCustomers();
        break;

    case 4:
        searchBook();
        break;

    case 5:
        processSale();
        break;

    case 6:
        viewSalesHistory();
        break;

    case 7:
        printReceipt();
        break;
        
    case 9:
        exitRequested = true;
        break;

    case 0:
        logout();
        break;

    default:
        cout << "Invalid choice." << endl;
    }
}

// ================= BOOK FUNCTIONS =================

void BookshopApp::addBook()
{
    string isbn, title, author, category;
    double price;
    int quantity;

    cout << "\n===== ADD BOOK =====" << endl;

    cout << "ISBN: ";
    cin >> isbn;

    if (inventory.findBookByIsbn(isbn) != nullptr)
    {
        cout << "This ISBN already exists." << endl;
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Title: ";
    getline(cin, title);

    cout << "Author: ";
    getline(cin, author);

    cout << "Category: ";
    getline(cin, category);

    cout << "Price: ";
    if (!(cin >> price) || price < 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid price." << endl;
        return;
    }

    cout << "Quantity: ";
    if (!(cin >> quantity) || quantity < 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid quantity." << endl;
        return;
    }

    Book book(isbn, title, author, category, price, quantity);
    inventory.addBook(book);
}

void BookshopApp::removeBook()
{
    string isbn;

    cout << "\nEnter ISBN to remove: ";
    cin >> isbn;

    if (inventory.findBookByIsbn(isbn) == nullptr)
    {
        cout << "Book not found." << endl;
        return;
    }

    inventory.removeBook(isbn);
    cout << "Book removed successfully." << endl;
}

void BookshopApp::updateBook()
{
    string isbn;

    cout << "\nEnter ISBN of book to update: ";
    cin >> isbn;

    Book* book = inventory.findBookByIsbn(isbn);

    if (book == nullptr)
    {
        cout << "Book not found." << endl;
        return;
    }

    string title, author, category;
    double price;
    int quantity;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "New title: ";
    getline(cin, title);

    cout << "New author: ";
    getline(cin, author);

    cout << "New category: ";
    getline(cin, category);

    cout << "New price: ";
    if (!(cin >> price) || price < 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid price." << endl;
        return;
    }

    cout << "New quantity: ";
    if (!(cin >> quantity) || quantity < 0)
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid quantity." << endl;
        return;
    }

    book->setTitle(title);
    book->setAuthor(author);
    book->setCategory(category);
    book->setPrice(price);
    book->setQuantity(quantity);

    cout << "Book updated successfully." << endl;
}

void BookshopApp::searchBook()
{
    string isbn;

    cout << "\nEnter book ISBN: ";
    cin >> isbn;

    Book* book = inventory.findBookByIsbn(isbn);

    if (book == nullptr)
    {
        cout << "Book not found." << endl;
        return;
    }

    book->displayBookInfo();
}

void BookshopApp::viewAllBooks()
{
    cout << "\n===== ALL BOOKS =====" << endl;
    inventory.displayAllBooks();
}

// ================= CUSTOMER FUNCTIONS =================

void BookshopApp::registerCustomer()
{
    string id, name, phone, email;

    cout << "\n===== REGISTER CUSTOMER =====" << endl;

    cout << "Customer ID: ";
    cin >> id;

    for (const auto& customer : customers)
    {
        if (customer.getCustomerId() == id)
        {
            cout << "Customer ID already exists." << endl;
            return;
        }
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Name: ";
    getline(cin, name);

    cout << "Phone: ";
    getline(cin, phone);

    cout << "Email: ";
    getline(cin, email);

    Customer customer(id, name, phone, email);

    customers.push_back(customer);

    cout << "Customer registered successfully." << endl;
}

void BookshopApp::searchCustomer()
{
    string id;

    cout << "\nEnter customer ID: ";
    cin >> id;

    for (const auto& customer : customers)
    {
        if (customer.getCustomerId() == id)
        {
            customer.displayCustomerInfo();
            return;
        }
    }

    cout << "Customer not found." << endl;
}

void BookshopApp::viewAllCustomers()
{
    cout << "\n===== ALL CUSTOMERS =====" << endl;

    if (customers.empty())
    {
        cout << "No customers registered." << endl;
        return;
    }

    for (const auto& customer : customers)
    {
        customer.displayCustomerInfo();
        cout << "------------------------" << endl;
    }
}

// ================= SALES FUNCTIONS =================

void BookshopApp::processSale()
{
    string customerId;
    bool customerFound = false;

    cout << "\n===== NEW SALE =====" << endl;
    cout << "Customer ID: ";
    cin >> customerId;

    for (const auto& customer : customers)
    {
        if (customer.getCustomerId() == customerId)
        {
            customerFound = true;
            break;
        }
    }

    if (!customerFound)
    {
        cout << "Customer not found. Register customer first." << endl;
        return;
    }

    int nextId = 1;

    for (const auto& sale : sales)
    {
        if (sale.getSaleId().size() > 1 &&
            sale.getSaleId().substr(0, 1) == "S")
        {
            try
            {
                int id = stoi(sale.getSaleId().substr(1));
                if (id >= nextId)
                    nextId = id + 1;
            }
            catch (...)
            {
            }
        }
    }

    string saleId = "S" + to_string(nextId);

    Sale sale(saleId, customerId);

    while (true)
    {
        string isbn;

        cout << "\nEnter book ISBN (0 to finish): ";
        cin >> isbn;

        if (isbn == "0")
            break;

        Book* book = inventory.findBookByIsbn(isbn);

        if (book == nullptr)
        {
            cout << "Book not found." << endl;
            continue;
        }

        int quantity;

        cout << "Available quantity: " << book->getQuantity() << endl;
        cout << "Enter quantity: ";

        if (!(cin >> quantity) || quantity <= 0)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid quantity." << endl;
            continue;
        }

        if (quantity > book->getQuantity())
        {
            cout << "Not enough stock." << endl;
            continue;
        }

        OrderItem item(*book, quantity);
        sale.addItem(item);

        book->updateStock(-quantity);

        cout << "Book added to sale." << endl;
    }

    if (sale.getItems().empty())
    {
        cout << "Sale cancelled. No items were added." << endl;
        return;
    }

    sales.push_back(sale);

    cout << "\nSale completed successfully!" << endl;
    sale.displayReceipt();
}

// ================= SALES HISTORY =================

void BookshopApp::viewSalesHistory()
{
    cout << "\n===== SALES HISTORY =====" << endl;

    if (sales.empty())
    {
        cout << "No sales available." << endl;
        return;
    }

    for (const auto& sale : sales)
    {
        sale.displayReceipt();
        cout << "========================" << endl;
    }
}

void BookshopApp::printReceipt()
{
    string id;

    cout << "\nEnter Sale ID: ";
    cin >> id;

    for (const auto& sale : sales)
    {
        if (sale.getSaleId() == id)
        {
            sale.displayReceipt();
            return;
        }
    }

    cout << "Sale not found." << endl;
}

// ================= SALES REPORTS =================

void BookshopApp::viewSalesReports()
{
    cout << "\n===== SALES REPORTS =====" << endl;

    double totalSales = 0;
    int totalTransactions = sales.size();

    map<string, int> bookSales;

    for (const auto& sale : sales)
    {
        totalSales += sale.calculateTotal();

        for (const auto& item : sale.getItems())
        {
            bookSales[item.getTitle()] += item.getQuantity();
        }
    }

    cout << fixed << setprecision(2);

    cout << "Total sales: " << totalSales << endl;
    cout << "Number of transactions: "
         << totalTransactions << endl;

    cout << "\n===== BEST SELLING BOOKS =====" << endl;

    if (bookSales.empty())
    {
        cout << "No sales data available." << endl;
        return;
    }

    int maximum = 0;

    for (const auto& book : bookSales)
    {
        if (book.second > maximum)
            maximum = book.second;
    }

    for (const auto& book : bookSales)
    {
        if (book.second == maximum)
        {
            cout << book.first
                 << " - " << book.second << " copies sold"
                 << endl;
        }
    }

    cout << "\n===== LOW STOCK BOOKS =====" << endl;
    inventory.checkLowStock(5);
}

// ================= MAIN APPLICATION =================

void BookshopApp::run()
{
    loadData();

    while (!exitRequested)
    {
        if (currentUser == nullptr)
        {
            login();

            if (currentUser == nullptr)
                continue;
        }

        if (currentUser->getUsername() == "admin")
        {
            adminMenu();
        }
        else
        {
            cashierMenu();
        }

        // Save changes after each operation
        if (!exitRequested)
            saveData();
    }

    if (currentUser != nullptr)
        logout();

    saveData();

    cout << "\nThank you for using Bookshop System!" << endl;
}