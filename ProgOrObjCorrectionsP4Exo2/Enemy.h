#pragma once
#include "Character.h"

class Enemy : public Character {
public:
    Enemy(const std::string& n) : Character(n, 40, 10) {}

    void Attack(Character& target) override {
        std::cout << name << " griffe sauvagement " << target.GetName() << " !\n";
        Character::Attack(target);
    }
};

