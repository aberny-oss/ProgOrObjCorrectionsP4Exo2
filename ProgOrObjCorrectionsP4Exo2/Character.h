#pragma once
#include <string>
#include <iostream>

class Character {
protected:
    std::string name;
    int hp;
    int attackPower;

public:
    Character(const std::string& n, int h, int a)
        : name(n), hp(h), attackPower(a) {}

    virtual ~Character() = default;

    bool IsDead() const { return hp <= 0; }

    virtual void Attack(Character& target) {
        std::cout << name << " attaque " << target.name << " pour " << attackPower << " degats !\n";
        target.TakeDamage(attackPower);
    }

    void TakeDamage(int dmg) {
        hp -= dmg;
        if (hp < 0) hp = 0;
        std::cout << name << " a maintenant " << hp << " PV.\n";
    }

    std::string GetName() const { return name; }
};


