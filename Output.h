//
// Created by Admin on 11.12.2026.
//

#ifndef ZOO_OUTPUT_H
#define ZOO_OUTPUT_H
#include "Player.h"

class Output {
public:
    int roomOutput(Room* room);
    int placeOutput(PlaceOfInterest* place);
    static void controls();
    bool moveOutput(Room* room, Player* player);
    Output();
    void intro(std::string name);
    bool executeCommand(std::string command, Player* player);
};


#endif //ZOO_OUTPUT_H
