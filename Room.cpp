//
// Created by Admin on 30.11.2026.
//

#include "Room.h"

/*std::string Room::nameFromId(int id) {
    //TO DO
}*/

Room::Room(int id, std::string name, std::string description, std::vector<PlaceOfInterest *> places,
            std::vector<Room *> adjacentRooms, bool locked, Collectable* key) {
    m_id = id;
    m_description = description;
    m_name = name;
    m_places = places;
    m_adjacentRooms = adjacentRooms;
    m_locked = locked;
    m_key = key;
}

Room::~Room() {
    for (PlaceOfInterest *place : m_places) {
        delete place;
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


std::vector<Room *> Room::getAdjacentRooms() {
    return m_adjacentRooms;
}

bool Room::isLocked() {
    return m_locked;
}

void Room::unlock() {
    m_locked = false;
}

Collectable * Room::getKey() {
    return m_key;
}
