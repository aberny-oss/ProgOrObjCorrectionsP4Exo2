#include <iostream>
#include "Game.h"

Game::Game() : isRunning(false), state(GameState::Menu) {}

void Game::Initialize() {
    std::cout << "=== Initialisation du jeu ===\n";
    isRunning = true;
    state = GameState::Menu;
}

void Game::Loop() {
    while (isRunning) {
        switch (state) {
        case GameState::Menu:
            ShowMenu();
            break;
        case GameState::Combat:
            Combat();
            break;
        case GameState::Victory:
            std::cout << "Victoire !\n";
            state = GameState::Quit;
            break;
        case GameState::Defeat:
            std::cout << "Défaite...\n";
            state = GameState::Quit;
            break;
        case GameState::Quit:
            isRunning = false;
            break;
        }
    }
}

void Game::ShowMenu() {
    std::cout << "\n=== MENU PRINCIPAL ===\n";
    std::cout << "1. Lancer le combat\n";
    std::cout << "2. Quitter\n> ";
    int choice;
    std::cin >> choice;

    if (choice == 1) {
        player = std::make_unique<Warrior>("Bjorn");
        enemy = std::make_unique<Enemy>("Gobelin");
        state = GameState::Combat;
    }
    else {
        state = GameState::Quit;
    }
}

void Game::Combat() {
    int turn = 1;
    std::cout << "\nLe combat commence entre " << player->GetName()
        << " et " << enemy->GetName() << " !\n";

    while (!player->IsDead() && !enemy->IsDead()) {
        std::cout << "\n===== TOUR " << turn++ << " =====\n";
        player->Attack(*enemy);

        if (enemy->IsDead()) {
            std::cout << enemy->GetName() << " est vaincu !\n";
            state = GameState::Victory;
            return;
        }

        enemy->Attack(*player);

        if (player->IsDead()) {
            std::cout << player->GetName() << " est tombe au combat...\n";
            state = GameState::Defeat;
            return;
        }
    }
}

void Game::Shutdown() {
    std::cout << "\n=== Fin du jeu ===\n";
}

