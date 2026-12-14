//
// Created by Admin on 23.11.2026.
//

#include "Player.h"

Player::Player(std::string name, Room* location) {
    m_name = name;
    m_rubbiesOwned = 0;
    m_location = location;
    m_inventory = std::vector<Collectable *>();
    m_lore = std::vector<Collectable *>();
}

std::string Player::getName() const {
    return m_name;
}

bool Player::isInInventoryPointer(Collectable *collectable) const {
    for (Collectable* item : m_inventory) {
        if (item == collectable) {
            return true;
        }
    }
    return false;
}

bool Player::isInInventoryName(std::string itemName) const {
    for (Collectable* item : m_inventory) {
        if (item->getName() == itemName) {
            return true;
        }
    }
    return false;
}

void Player::addCollectable(PlaceOfInterest* place, Collectable *collectable) {
    if (collectable->getType()=="item") {
        m_inventory.push_back(collectable);
    } else {
        m_lore.push_back(collectable);
    }
    place->removeCollectable(collectable);
}

int Player::getRubbies() const {
    return m_rubbiesOwned;
}

Room* Player::getLocation() const {
    return m_location;
}

void Player::useItem(std::string itemName) {
    for (int i = 0; i < m_inventory.size(); i++) {
        if (m_inventory[i]->getName() == itemName) {
            m_inventory.erase(m_inventory.begin() + i);
        }
    }
}

void Player::printItems() const {
    std::cout<<"Owned items: \n";
    for (Collectable* item : m_inventory) {
        item->printInfo();
    }
}

void Player::printLores() const {              //vypíše jenom názvy posbíraných lore
    std::cout<<"Lore collected: \n";
    for (Collectable* lore : m_lore) {
        std::cout<<lore->getName()<<", ";
    }
    std::cout<<"\n";
}

void Player::readLore(std::string loreName) const {           //vypíše obsah konkrétního lore
    for (Collectable* lore : m_lore) {
        if (lore->getName() == loreName) {                //asi není potřeba oboje pokud jsou popisky krátké idk
            lore->printInfo();
        }
    }
}

void Player::printInfo() const {
    std::cout<<"Name: "<<m_name<<"\n";
    std::cout<<"Current location: "<<m_location<<"\n";
    std::cout<<"Rubbies collected: "<<m_rubbiesOwned<<"\n";
    std::cout<<"Items collected: "<<m_inventory.size()<<" out of X\n";
    std::cout<<"Lore pieces collected: "<<m_lore.size()<<" out of X\n";  //X podle toho kolik bude dohromady items/lore
}

std::vector<Collectable *> Player::getInventory() const {
    return m_inventory;
}

std::vector<Collectable *> Player::getLore() const {
    return m_lore;
}

void Player::pickUpRuby() {
    m_rubbiesOwned++;
}

void Player::changeLocation(Room *room) {
    m_location = room;
}
