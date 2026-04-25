#ifndef MENU_H
#define MENU_H

#include "fooditem.h"

class Menu {
private:
    FoodItem items[50];
    int count;

public:
    Menu();
    void addItem(FoodItem item);
    void displayMenu();
};

#endif
