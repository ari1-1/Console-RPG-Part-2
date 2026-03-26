//
//  inventory.h
//  ConsoleRPG
//
//  Created by ariel ford on 3/16/26.
//

#ifndef INVENTORY_H
#define INVENTORY_H

#include "Item.h"

class Inventory {
private:
    Item* items;
    int capacity;
    int itemCount;

public:
    Inventory(int capacity);
    ~Inventory();

    bool addItem(const Item& item);
    void display() const;
};

#endif
