//
// Created by Admin on 07.12.2026.
//

#ifndef ZOO_DOOR_H
#define ZOO_DOOR_H
#include <iostream>
#include "Collectable.h"
#include "Player.h"

class Door {
    std::string m_direction;
    bool m_unlocked;
    Collectable* m_key;
    public:
    Door(std::string direction, bool open, Collectable* key);
    const std::string getDirection();
    const bool isUnlocked();
    void doorInteraction(Player* player);
};


#endif //ZOO_DOOR_H
