//
// Created by Admin on 30.11.2026.
//

#include "Room.h"

Room::Room(std::string name, std::string description, std::vector<PlaceOfInterest *> places,
    std::vector<Door *> doors) {
    m_description = description;
    m_name = name;
    m_places = places;
    m_doors = doors;
}

Room::~Room() {
    for (PlaceOfInterest *place : m_places) {
        delete place;
    }
    for (Door *door : m_doors) {
        delete door;
    }
}

void Room::printInfo() {
    std::cout<<m_description<<std::endl<<"you can: \n";
    for (PlaceOfInterest *place : m_places) {
        std::cout<<"Search "<<place->getName()<<std::endl;
    }
    for (Door *door : m_doors) {
        std::cout<<"Go through "<<door->getDirection()<<" door\n";
    }
}

std::string Room::getName() {
    return m_name;
}

std::string Room::getDescription() {
    return m_description;
}

std::vector<PlaceOfInterest *> Room::getPlaces() {
    return m_places;
}

std::vector<Door *> Room::getDoors() {
    return m_doors;
}
