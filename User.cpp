#include "User.h"

User::User(const string& userId, const string& name,
           const string& username, const string& password)
{
    this->userId = userId;
    this->name = name;
    this->username = username;
    this->password = password;
}

string User::getUserId() const
{
    return userId;
}

string User::getName() const
{
    return name;
}

string User::getUsername() const
{
    return username;
}

