#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer
{
private:
    string customerId;
    string name;
    string phone;
    string email;
public:
    Customer(string customerId, string name, string phone, string email);
    string getCustomerId() const;
    string getName() const;
    string getPhone() const;
    string getEmail() const;
    void setName(string name);
    void setPhone(string phone);
    void setEmail(string email);
    void displayCustomerInfo() const;
};
#endif