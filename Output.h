//
// Created by Admin on 11.12.2026.
//

#ifndef ZOO_OUTPUT_H
#define ZOO_OUTPUT_H
#include <iostream>
#include <Windows.h>
#include "Room.h"
#include "Player.h"

class Output {
public:
    void roomOutput(Room* room);
    void placeOutput(PlaceOfInterest* place);
    static void controls();
    void moveOutput(Room* room, Player* player);
    Output();
};


#endif //ZOO_OUTPUT_H
