#include "Admin.h"
#include <iostream>
using namespace std;

Admin::Admin(const string& userId, const string& name,
             const string& username, const string& password)
    : User(userId, name, username, password)
{
}

void Admin::displayMenu() const
{
    cout << "\n===== ADMIN MENU =====" << endl;
    cout << "1. Add Book" << endl;
    cout << "2. Remove Book" << endl;
    cout << "3. Update Book" << endl;
    cout << "4. View All Books" << endl;
    cout << "5. Search Books" << endl;
    cout << "6. View Sales Reports" << endl;
    cout << "9. Exit Application" << endl;
    cout << "0. Logout" << endl;
}