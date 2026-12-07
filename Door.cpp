//
// Created by Admin on 07.12.2026.
//
#include "Door.h"

//chci delat zvlast jednim a druhym smerem protoze pokazde to bude na jinou stranu
//leda ze by jenom rikaly mezi kterymi rooms vedou ale pak by hrac vedel kam vsechny dvere vedou
//ale bylo by to asi lehci

Door::Door(std::string direction, bool unlocked, Collectable* key) {
    m_unlocked = unlocked;
    m_direction = direction;
    m_key = key;
}

const std::string Door::getDirection() {
    return m_direction;
}

const bool Door::isUnlocked() {
    return m_unlocked;
}

void Door::doorInteraction(Player* player) {
    if (!m_unlocked) {
        std::cout<<m_direction<<" door is locked\n";
        if (player->isInInventory(m_key)) {
            std::cout<<"You unlock the door with "<<m_key->getName()<<std::endl;
            m_unlocked = true;
            player->useItem(m_key->getName());
        } else {
            std::cout<<"You cant unlock this door yet\n";
        }
    }
    if (m_unlocked) std::cout<<"You walk through the door\n";
}
