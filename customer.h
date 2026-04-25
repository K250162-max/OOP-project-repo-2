#ifndef CUSTOMER_H
#define CUSTOMER_H

#include "user.h"

class Customer : public User {
public:
    Customer(string n, int id) : User(n, id) {}
    void showOptions();
    void placeOrder();
};

#endif
