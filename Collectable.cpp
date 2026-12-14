//
// Created by Admin on 23.11.2026.
//

#include "Collectable.h"

Collectable::Collectable(std::string name, std::string description, std::string type) {
    m_name = name;
    m_description = description;
    m_owned = false;
    m_type = type;
}

std::string Collectable::getType() const {
    return m_type;
}

std::string Collectable::getName() const {
    return m_name;
}

std::string Collectable::getDescription() const {
    return m_description;
}

void Collectable::printInfo() const
{
    std::cout <<m_name<<""<<m_description<<std::endl;
}

bool Collectable::isItem() {
    if (m_type == "item") {
        return true;
    }
}
