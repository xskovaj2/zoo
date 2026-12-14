//
// Created by Admin on 12.12.2026.
//

#include "Game.h"


/*bool Game::isNumber(char choice) {
   return isdigit(choice);
}*/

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
//TO DO input check
void Game::run(Output* output, Player* player) {
    while (m_isRunning) {
        std::string choice;
        int options = output->roomOutput(player->getLocation());
        std::cin >> choice;
        if (isComand(choice)) {
            m_isRunning = output->executeCommand(choice, player);
        }
        if (isdigit(choice[0])) {
            int numChoice = int(choice[0]);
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
                    }
                    if (isdigit(choice[0])) numChoice = int(choice[0]);
                    if ((numChoice) <= (currentPlace->getCollectables().size() + currentPlace->m_hasRuby)) {
                        if (numChoice <= currentPlace->getCollectables().size()) {
                            player->addCollectable(currentPlace, currentPlace->getCollectables()[numChoice-1]) ;
                        } else {
                            player->pickUpRuby();
                            currentPlace->m_hasRuby = false;
                        }
                    } else std::cout << "invalid input";
                }
            }


            }
        }

}


Game::Game(){
    m_isRunning = true;
}
