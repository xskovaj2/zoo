//
// Created by Admin on 30.11.2026.
//

#ifndef UNTITLED_PLACEOFINTEREST_H
#define UNTITLED_PLACEOFINTEREST_H
#include "Collectable.h"
#include "Player.h"
#include <vector>


class PlaceOfInterest {
    std::string m_name;
    std::string m_description;
    std::vector<Collectable*> m_collectables;
    public:
    bool m_hasRuby;
    PlaceOfInterest(std::string name, std::string description, std::vector<Collectable*> collectables, bool hasRuby);
    std::string getName() const;
    std::string getDescription() const;
    std::vector<Collectable*> getCollectables() const;
    void PickUpCollectable(Collectable* collectable, Player* player);
    void printInfo() const;
};


#endif //UNTITLED_PLACEOFINTEREST_H
