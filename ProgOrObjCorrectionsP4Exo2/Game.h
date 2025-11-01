#pragma once
#include <memory>
#include "Warrior.h"
#include "Enemy.h"

enum class GameState {
    Menu,
    Combat,
    Victory,
    Defeat,
    Quit
};

class Game {
private:
    bool isRunning;
    GameState state;

    std::unique_ptr<Warrior> player;
    std::unique_ptr<Enemy> enemy;

public:
    Game();

    void Initialize();
    void Loop();
    void ShowMenu();
    void Combat();
    void Shutdown();
};

