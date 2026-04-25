#ifndef ADMIN_H
#define ADMIN_H

#include "user.h"

class Admin : public User {
public:
    Admin(string n, int id) : User(n, id) {}
    void showOptions();
    void addFoodItem();
    void deleteFoodItem();
};

#endif
