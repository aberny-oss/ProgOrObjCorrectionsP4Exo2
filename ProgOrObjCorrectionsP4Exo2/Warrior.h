#pragma once
#include "Character.h"

class Warrior : public Character {
public:
    Warrior(const std::string& n) : Character(n, 50, 15) {}

    void Attack(Character& target) override {
        std::cout << name << " brandit son epee !\n";
        Character::Attack(target);
    }
};


