//
// Created by Admin on 23.11.2026.
//

#ifndef UNTITLED_COLLECTABLE_H
#define UNTITLED_COLLECTABLE_H
#include <iostream>

class Collectable {
protected:
    std::string m_name;
    std::string m_description;
    bool m_owned;
    std::string m_type;
public:
    Collectable(std::string name, std::string description, std::string type);
    std::string getType() const;
    std::string getName() const;
    std::string getDescription() const;
    void printInfo() const;
    bool isItem();
};


#endif //UNTITLED_COLLECTABLE_H
