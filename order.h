#ifndef ORDER_H
#define ORDER_H

#include "fooditem.h"

class Order {
private:
    FoodItem items[50];
    int count;

public:
    Order();
    void addItem(FoodItem item);
    void showOrder();
};

#endif
