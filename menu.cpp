#include "menu.h"

Menu::Menu() : count(0) {}

void Menu::addItem(FoodItem item) {
    if (count < 50) {
        items[count++] = item;
    }
}

void Menu::displayMenu() {
    for (int i = 0; i < count; i++) {
        items[i].display();
    }
}
