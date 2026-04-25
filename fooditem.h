#ifndef FOODITEM_H
#define FOODITEM_H

#include <iostream>
#include <string>
using namespace std;

class FoodItem {
private:
    int id;
    string name;
    float price;

public:
    FoodItem();
    FoodItem(int i, string n, float p);
    void display();
    void input();
    int getId();
};

#endif
