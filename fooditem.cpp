#include "fooditem.h"

FoodItem::FoodItem() : id(0), name(""), price(0) {}

FoodItem::FoodItem(int i, string n, float p) : id(i), name(n), price(p) {}

void FoodItem::display() {
    cout << "ID: " << id << " | Name: " << name << " | Price: " << price << endl;
}

void FoodItem::input() {
    cout << "Enter ID: ";
    cin >> id;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Price: ";
    cin >> price;
}

int FoodItem::getId() {
    return id;
}
