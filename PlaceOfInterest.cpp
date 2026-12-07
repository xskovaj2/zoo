//
// Created by Admin on 30.11.2026.
//

#include "PlaceOfInterest.h"

PlaceOfInterest::PlaceOfInterest(std::string name, std::string description, std::vector<Collectable *> collectables, bool hasRuby) {
    m_name = name;
    m_description = description;
    m_collectables = collectables;
    m_hasRuby = hasRuby;
}

std::string PlaceOfInterest::getName() const {
    return m_name;
}

std::string PlaceOfInterest::getDescription() const {
    return m_description;
}

std::vector<Collectable *> PlaceOfInterest::getCollectables() const {
    return m_collectables;
}

void PlaceOfInterest::PickUpCollectable(Collectable *collectable, Player *player) {
    for (int i = 0; i < m_collectables.size(); i++) {
        if (m_collectables[i] == collectable) {
            player->addCollectable(m_collectables[i]);
            m_collectables.erase(m_collectables.begin() + i);
        }
    }
}

void PlaceOfInterest::printInfo() const {
    std::cout<<m_name<<" - "<<m_description<<std::endl;
    if (m_collectables.size()==0 and (!m_hasRuby)) {
        std::cout<<"theres nothing interesting here.\n";
    } else {
        std::cout<<"you can:\n";
        for (Collectable *collectable : m_collectables) {
            std::cout<<"pick up "<<collectable->printInfo()<<"\n";
        }
        if (m_hasRuby)std::cout<<"Pick up ruby\n";
    }
}

