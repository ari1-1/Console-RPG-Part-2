//
//  main.cpp
//  ConsoleRPG
//
//  Created by ariel ford on 3/10/26.
//

#include <iostream>
#include "Player.h"
#include "Item.h"

using namespace std;

int main() {

    Player hero;

    Item sword("Sword", 10);
    Item shield("Shield", 15);
    Item potion("Potion", 5);

    cout << "\n--- Adding items to hero's inventory ---" << endl;

    hero.addItem(sword);
    hero.addItem(shield);

    cout << "\n--- Hero's Inventory ---" << endl;
    hero.showInventory();

    cout << "\nTotal items added to inventories: "
         << Item::getTotalItems() << endl;

    return 0;
}
