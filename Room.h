//
// Created by Admin on 30.11.2026.
//

#ifndef UNTITLED_ROOM_H
#define UNTITLED_ROOM_H
#include "PlaceOfInterest.h"


class Room {
    int m_id;
    std::string m_name;
    std::string m_description;
    std::vector<PlaceOfInterest*> m_places;
    std::vector<Room*> m_adjacentRooms;
    bool m_locked;
    Collectable* m_key;
    public:
    //static std::string nameFromId(int id);
    Room(int id, std::string name, std::string description, std::vector<PlaceOfInterest*> places,
         std::vector<Room*> adjacentRooms, bool locked, Collectable* key);
    ~Room();
    std::string getName();
    std::string getDescription();
    std::vector<PlaceOfInterest*> getPlaces();
    std::vector<Room*> getAdjacentRooms();
    bool isLocked();
    void unlock();
    Collectable* getKey();
};


#endif //UNTITLED_ROOM_H
