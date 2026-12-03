//
// Created by Admin on 23.11.2026.
//

#ifndef UNTITLED_PLAYER_H
#define UNTITLED_PLAYER_H
#include "PlaceOfInterest.h"
#include "Collectable.h"
#include <vector>
#include "Room.h"

class Player {
    std::string m_name;
    std::vector<Collectable*> m_inventory;
    std::vector<Collectable*> m_lore;
    int m_rubbiesOwned;
    Room*  m_location;
    public:
    Player(std::string name);
    std::string getName () const;
    bool isInInventory(Collectable* collectable) const;
    void addCollectable(Collectable* collectable);
    int getRubbies() const;
    std::string getLocation() const;
    void useItem(std::string itemName);
    void printItems() const;
    void printLores() const;
    void readLore(std::string loreName) const;
    void printInfo() const;
    std::vector<Collectable*> getInventory() const;
    std::vector<Collectable*> getLore() const;
    void pickUpRuby();
};


#endif //UNTITLED_PLAYER_H
