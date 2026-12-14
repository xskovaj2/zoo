//
// Created by Admin on 12.12.2026.
//

#include "Game.h"


static int parseNumber(std::string s) {
    if (s.empty()) return -1;
    for (unsigned char c : s) {
        if (!std::isdigit(c)) return -1;
    }
        return std::stoi(s);
}

bool Game::isRoom(int choice, Player* player) {
    return ((choice > player->getLocation()->getPlaces().size()) and (choice <= player->getLocation()->getAdjacentRooms().size()
        + player->getLocation()->getPlaces().size()));
}

bool Game::isPlace(int choice, Player *player) {
    return (choice <= player->getLocation()->getPlaces().size());
}

bool Game::isComand(std::string choice) {
    if (choice == "i" || choice == "l" || choice == "m" || choice == "exit") {
        return true;
    }
    return false;
}

//TO DO tidy up input processing idealne do te tridy
//TO DO input check
void Game::run(Output* output, Player* player) {
    std::string choice;
    while (m_isRunning) {
        int options = output->roomOutput(player->getLocation());
        std::cin >> choice;

        //maze to place moznost kdyz ho prohledam a jdu zpet

        if (isComand(choice)) {
            m_isRunning = output->executeCommand(choice, player);
            continue;
        }
        int numChoice = parseNumber(choice);
        if (numChoice < 1 || numChoice > options) {
            std::cout << "invalid input\n";
            continue;
        }
        if (isRoom(numChoice, player)) {
            int roomIndex = numChoice - static_cast<int>(player->getLocation()->getPlaces().size())-1;
            player->changeLocation(player->getLocation()->getAdjacentRooms()[roomIndex]);
        } else if (isPlace(numChoice, player)) {
            PlaceOfInterest *currentPlace = player->getLocation()->getPlaces()[numChoice - 1];
            std::string placeInput = " ";
            while (placeInput != "leave" and m_isRunning != false) {
                int placeOptions = output->placeOutput(currentPlace);
                std::cin >> placeInput;
                if (isComand(placeInput)) {
                    m_isRunning = output->executeCommand(placeInput, player);
                    continue;
                }
                if (placeInput == "leave") continue;
                int placeChoice = parseNumber(placeInput);
                if (placeChoice < 1 || placeChoice > placeOptions) {
                    std::cout << "invalid input\n";
                    continue;
                }
                if (placeChoice <= currentPlace->getCollectables().size()) {
                    player->addCollectable(currentPlace, currentPlace->getCollectables()[placeChoice - 1]);
                    continue;
                }
                if (currentPlace->m_hasRuby and placeChoice == placeOptions) {
                    player->pickUpRuby();
                    currentPlace->m_hasRuby = false;
                }
            }
        }
    }
}




Game::Game(){
    m_isRunning = true;
}
