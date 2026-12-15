#include "Customer.h"
#include <iostream>
#include <string>
using namespace std;

Customer::Customer(string customerId, string name, string phone, string email)
{
    this->customerId = customerId;
    setName(name);
    setPhone(phone);
    setEmail(email);
}
string Customer::getCustomerId() const
{
    return customerId;
}
string Customer::getName() const
{
    return name;
}
string Customer::getPhone() const
{
    return phone;
}
string Customer::getEmail() const
{
    return email;
}
void Customer::setName(string name)
{
    while (name.empty())
    {
        cout << "Name Can't Be Empty, Please Enter A Valid Name: ";
        cin >> name;
    }
    this->name = name;
}
void Customer::setPhone(string phone)
{
    while(phone.empty())
    {
        cout << "Phone Can't Be Empty, Please Enter A Valid Phone Number: ";
        cin >> phone;
    }
    this->phone = phone;
}
void Customer::setEmail(string email)
{
    while(email.empty())
    {
        cout << "Email Can't Be Empty, Please Enter A Valid Email: ";
        cin >> email;
    }
    this->email = email;
}
void Customer::displayCustomerInfo() const
{
    cout << "Customer ID: " << customerId << endl;
    cout << "Name: " << name << endl;
    cout << "Phone: " << phone << endl;
    cout << "Email: " << email << endl;
}