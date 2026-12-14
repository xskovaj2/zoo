//
// Created by Admin on 11.12.2026.
//

#include "Output.h"

int Output::roomOutput(Room* room) {
    controls();
    std::cout << room->getName()<<": \n";
    std::cout << room->getDescription()<<"\n";
    std::cout << "You can: \n";
    int i = 1;
    for (PlaceOfInterest* place : room->getPlaces()) {
        std::cout << i << " - search "<<place->getName()<<"\n";
        i++;
    }
    for (Room* adjacent : room->getAdjacentRooms()) {
        std::cout<< i << " - go to "<<adjacent->getName()<<"\n";
        i++;
    }
    std::cout << "type number of your action of choice\n";
    return i-1;
}

int Output::placeOutput(PlaceOfInterest* place) {
    std::cout << place->getName()<<": \n";
    std::cout << place->getDescription()<<"\n";
    int i = 1;
    if (place->getCollectables().empty()) std::cout << "Theres nothing interesting here.\n";
    else  std::cout << "You can: \n";
    for (Collectable* collectable : place->getCollectables()) {
        std::cout << i << " - pick up "<<collectable->getName()<<"\n";
        i++;
    }
    if (place->m_hasRuby) {
        std::cout << i << " - pick up ruby\n";
        i++;
    }
    std::cout << "go back - 'leave'\n";
    std::cout << "type number of your action of choice\n";

    return i-1;
}

void Output::controls() {
    system("cls");
    std::cout << "Controls:  Inventory: 'i', Diary: 'd', Map: 'm', Exit game: 'exit'\n\n";
}

bool Output::moveOutput(Room *room, Player *player) {
    controls();
    if (room->isLocked()) {
        if (room->getName() == "basement") {
            if (player->isInInventoryName("fuse")) {
                std::cout << "You put the fuse in the fuse box. You can now see in the basement\n";
                room->unlock();
                return true;
            }else {
                std::cout << "Its too dark, but theres a fuse box behind the door. Looks like a fuse is missing,\n"
                         "you should find one before going inside\n";
            }
        } else {
            std::cout << "The door is locked.\n";
            if (player->isInInventoryPointer(room->getKey())) {
                std::cout << "You unlock the door with "<<room->getKey()->getName()<<"\n";
                room->unlock();
                return true;
            }
        }
        return false;
    }
    return true;
}

Output::Output() {
}

void Output::intro(std::string name) {
    std::cout<<"Welcome to our game " << name << ".\n";
    system("pause");
    system("cls");
    std::cout<<"tady bude intro\n";
    system("pause");
    system("cls");
}

bool Output::executeCommand(std::string command, Player* player) {
    //TO DO switch case
    if (command == "i") {
        for (Collectable* item : player->getInventory()) {
            if (item->isItem()) item->printInfo();
        }
        std::cout << "rubbies: "<<player->getRubbies()<<"\n";
    }
    if (command == "l") {
        for (Collectable* item : player->getInventory()) {
            if (!item->isItem()) item->printInfo();
        }
    }
    //if (command == "m") printMap();
    if (command == "exit") {
        return false;
    }
    return true;
}
