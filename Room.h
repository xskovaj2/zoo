//
// Created by Admin on 30.11.2026.
//

#ifndef UNTITLED_ROOM_H
#define UNTITLED_ROOM_H
#include "Player.h"
#include "Door.h"
#include "Item.h"
#include "Lore.h"


class Room {
    std::string m_name;
    std::string m_description;
    std::vector<PlaceOfInterest*> m_places;
    std::vector<Door*> m_doors;
    public:
    Room(std::string name, std::string description, std::vector<PlaceOfInterest*> places, std::vector<Door*> doors);
    ~Room();
    void printInfo();
    std::string getName();
    std::string getDescription();
    std::vector<PlaceOfInterest*> getPlaces();
    std::vector<Door*> getDoors();
};


#endif //UNTITLED_ROOM_H
