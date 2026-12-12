#ifndef UNTITLED_MENU_H
#define UNTITLED_MENU_H
#include <string>

class Menu {
public:
    bool run();

private:
    void printOptions() const;
    std::string readChoice() const;
};


#endif 