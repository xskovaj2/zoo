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

