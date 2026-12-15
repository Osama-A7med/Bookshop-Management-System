#ifndef USER_H
#define USER_H

#include <string>
using namespace std;

class User
{
private:
    string userId;
    string name;
    string username;
    string password;

public:
    User(const string& userId, const string& name,const string& username, const string& password);

    virtual ~User() = default;

    string getUserId() const;
    string getName() const;
    string getUsername() const;

    virtual void displayMenu() const = 0;
};

#endif