#include "Menu.h"
#include <iostream>

bool Menu::run() {
    while (true) {
        printOptions();
        std::string choice = readChoice();

        if (choice == "1") {
            return true;
        } else if (choice == "2") {
            return false;
        } else {
            std::cout << "Invalid choice, try again." << std::endl;
        }
    }
}

void Menu::printOptions() const {
    std::cout << std::endl;
    std::cout << "=== Villa Ruby ===" << std::endl;
    std::cout << "1) New game" << std::endl;
    std::cout << "2) Quit" << std::endl;
}

std::string Menu::readChoice() const {
    std::string choice;
    std::cout << "> ";
    if (!std::getline(std::cin, choice)) {
        return "2";
    }
    return choice;
}