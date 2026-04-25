#include <iostream>
#include "fooditem.h"
using namespace std;

int main() {
    const int SIZE = 100;
    FoodItem items[SIZE];
    int count = 0;
    int choice;

    do {
        cout << "\n--- FOOD MANAGEMENT SYSTEM ---\n";
        cout << "1. Add Food Item\n";
        cout << "2. Display All Items\n";
        cout << "3. Search Item\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            if (count < SIZE) {
                items[count].input();
                count++;
            } else {
                cout << "Array is full!\n";
            }
        }
        else if (choice == 2) {
            for (int i = 0; i < count; i++) {
                items[i].display();
            }
        }
        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            bool found = false;
            for (int i = 0; i < count; i++) {
                if (items[i].getId() == id) {
                    items[i].display();
                    found = true;
                    break;
                }
            }

            if (!found) {
                cout << "Item not found!\n";
            }
        }

    } while (choice != 4);

    cout << "Program exited.\n";
    return 0;
}
