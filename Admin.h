#ifndef ADMIN_H
#define ADMIN_H

#include "User.h"

class Admin : public User
{
public:
    Admin(const string& userId, const string& name, const string& username, const string& password);

    void displayMenu() const override;
};

#endif