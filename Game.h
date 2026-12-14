//
// Created by Admin on 12.12.2026.
//

#ifndef ZOO_GAME_H
#define ZOO_GAME_H
#include "Menu.h"
#include "Output.h"

class Game {
    bool isNumber(std::string choice);
    bool isRoom(int choice, Player* player);
    bool isPlace(int choice, Player* player);
    bool isComand(std::string choice);
    bool m_isRunning;
    public:
    void run(Output* output, Player* player);
    Game();

};


#endif //ZOO_GAME_H
