//
// Created by Admin on 12.12.2026.
//

#include "Game.h"

void Game::run(Output* output, Player* player) {
    while (m_isRunning) {
        int choice;
        output->roomOutput(player->getLocation());
        std::cin >> choice;
        //idkkk jak to udelat aby to vedelo kolik je moznosti a jaky jsou asi to bude potreba udelat primo v tom roomOutput

    }

}

Game::Game()
{
    m_isRunning = true;
}
