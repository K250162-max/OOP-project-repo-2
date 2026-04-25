#include <iostream>
#include "customer.h"
using namespace std;

void Customer::showOptions() {
    cout << "1. View Menu\n2. Place Order\n";
}

void Customer::placeOrder() {
    cout << "Order placed\n";
}
