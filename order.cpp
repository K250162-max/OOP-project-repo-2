#include <iostream>
#include "order.h"
using namespace std;

Order::Order() : count(0) {}

void Order::addItem(FoodItem item) {
    if (count < 50) {
        items[count++] = item;
    }
}

void Order::showOrder() {
    cout << "Order details:\n";
    for (int i = 0; i < count; i++) {
        items[i].display();
    }
}
