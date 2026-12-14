//
// Created by Admin on 12.12.2026.
//

#include "Game.h"


bool Game::isNumber(std::string choice) {
    return !choice.empty() && std::all_of(choice.begin(), choice.end(), ::isdigit);
}

bool Game::isRoom(int choice, Player* player) {
    return (choice > 0 and choice <= player->getLocation()->getAdjacentRooms().size());
}

bool Game::isPlace(int choice, Player *player) {
    return (choice > player->getLocation()->getAdjacentRooms().size() and choice <= player->getLocation()->getPlaces().size());
}

bool Game::isComand(std::string choice) {
    if (choice == "i" || choice == "l" || choice == "m" || choice == "exit") {
        return true;
    }
    return false;
}

//TO DO tidy up input processing idealne do te tridy
void Game::run(Output* output, Player* player) {
    while (m_isRunning) {
        std::string choice;
        int options = output->roomOutput(player->getLocation());
        std::cin >> choice;
        if (isComand(choice)) {
            m_isRunning = output->executeCommand(choice, player);
        }
        if (isNumber(choice)) {
            int numChoice = stoi(choice);
            if (numChoice < 0 or numChoice > options) run(output, player);
            if (isRoom(numChoice, player)) {
                player->changeLocation(player->getLocation()->getAdjacentRooms()[numChoice-1]);
            } else if (isPlace(numChoice, player)) {
                while (choice != "leave") {
                    PlaceOfInterest* currentPlace = player->getLocation()->getPlaces()[numChoice-1];
                    output->placeOutput(currentPlace);
                    std::cin >> choice;
                    if (isComand(choice)) {
                        m_isRunning = output->executeCommand(choice, player);
                        if (isNumber(choice) and choice <= currentPlace->getCollectables() + currentPlace->m_hasRuby) {
                            player->addCollectable(currentPlace, currentPlace->getCollectables()[stoi(choice)-1]) ;
                        } else std::cout << "invalid input";
                    }
                }


            }
        }

    }
}

Game::Game(){
    m_isRunning = true;
}
