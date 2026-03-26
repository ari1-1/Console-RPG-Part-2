//
//  Player.h
//  ConsoleRPG
//
//  Created by ariel ford on 3/10/26.
//

#ifndef PLAYER_H
#define PLAYER_H

#include <string>
#include "Inventory.h"
#include "Item.h"
class Player {
private:
    std::string name;
    int health;
    int maxHealth;
    int attackPower;
    Inventory inventory;
public:
    Player();
    Player(std::string name, int health, int attackPower);
    ~Player();
    void showInventory() const;
    void addItem(const Item& item);
    void takeDamage(int damage);

    std::string getName() const;
    int getHealth() const;
    int getMaxHealth() const;
    int getAttackPower() const;

    void displayStatus() const;
};

#endif
