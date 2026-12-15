#ifndef CASHIER_H
#define CASHIER_H

#include "User.h"
class Cashier : public User
{
public:
    Cashier(const string& userId, const string& name, const string& username, const string& password);

    void displayMenu() const override;

};
#endif