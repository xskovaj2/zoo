#include <iostream>
#include "Menu.h"

int main() {
    Menu menu;

    if (menu.run()) {
        std::cout << "Starting the game" << std::endl;
    }

    return 0;
}