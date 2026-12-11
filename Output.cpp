//
// Created by Admin on 11.12.2026.
//

#include "Output.h"

void Output::roomOutput(Room* room) {
    controls();
    std::cout << room->getName()<<": \n";
    std::cout << room->getDescription()<<"\n";
    std::cout << "You can: \n";
    for (PlaceOfInterest* place : room->getPlaces()) {
        std::cout << "search "<<place->getName()<<"\n";
    }
    for (Room* adjacent : room->getAdjacentRooms()) {
        std::cout << "go to "<<adjacent->getName()<<"\n";
    }
}

void Output::placeOutput(PlaceOfInterest* place) {
    controls();
    std::cout << place->getName()<<": \n";
    std::cout << place->getDescription()<<"\n";
    std::cout << "You can: \n";
    if (place->getCollectables().size()==0) std::cout << "Theres nothing interesting here.\n";
    for (Collectable* collectable : place->getCollectables()) {
        std::cout << "pick up "<<collectable->getName()<<"\n";
    }
    if (place->m_hasRuby) std::cout << "pick up ruby\n";
}

void Output::controls() {
    system("cls");
    std::cout << "Controls:  Inventory: 'i', Diary: 'd', Map: 'm', Exit game: 'exit'\n\n";
}

void Output::moveOutput(Room *room, Player *player) {
    controls();
    if (room->isLocked()) {
        if (room->getName() == "basement") {
            if (player->isInInventoryName("fuse")) {
                std::cout << "You put the fuse in the fuse box. You can now see in the basement\n";
                room->unlock();
            }else {
                std::cout << "Its too dark, but theres a fuse box behind the door. Looks like a fuse is missing,\n"
                         "you should find one before going inside\n";
            }
        } else {
            std::cout << "The door is locked.\n";
            if (player->isInInventoryPointer(room->getKey())) {
                std::cout << "You unlock the door with "<<room->getKey()->getName()<<"\n";
                room->unlock();
            }
        }
    }
}

Output::Output() {
}
