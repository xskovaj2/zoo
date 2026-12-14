//
// Created by Admin on 23.11.2026.
//

#ifndef UNTITLED_PLAYER_H
#define UNTITLED_PLAYER_H
#include "Room.h"
#include <vector>

class Player {
    std::string m_name;
    std::vector<Collectable*> m_inventory;
    std::vector<Collectable*> m_lore;
    int m_rubbiesOwned;
    Room*  m_location;
    public:
    Player(std::string name, Room* location);
    std::string getName () const;
    bool isInInventoryPointer(Collectable* collectable) const;
    bool isInInventoryName(std::string itemName) const;
    void addCollectable(PlaceOfInterest* place, Collectable* collectable);
    int getRubbies() const;
    Room* getLocation() const;
    void useItem(std::string itemName);
    void printItems() const;
    void printLores() const;
    void readLore(std::string loreName) const;
    void printInfo() const;
    std::vector<Collectable*> getInventory() const;
    std::vector<Collectable*> getLore() const;
    void pickUpRuby();
    void changeLocation(Room* room);
};


#endif //UNTITLED_PLAYER_H
