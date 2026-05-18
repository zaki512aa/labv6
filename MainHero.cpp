// файл mainhero.cpp
// реализация класса главного героя

#include "MainHero.h"
#include "Exceptions.h"
#include <iostream>

MainHero::MainHero(double x, double y, std::string n, int h) : BaseCharacter(x, y, h) {
    name = n;
    current_weapon_idx = 0;
}

void MainHero::hit(BaseEnemy* target) {
    if (inventory.empty()) {
        std::cout << "ya bezoruzhen\n";
    } else {
        inventory[current_weapon_idx].hit(this, target);
    }
}

void MainHero::add_weapon(const Weapon& w) {
    inventory.push_back(w);
    if (inventory.size() == 1) {
        current_weapon_idx = 0;
    }
    std::cout << "podobral " << w.name << "\n";
}

void MainHero::next_weapon() {
    if (inventory.empty()) {
        std::cout << "ya bezoruzhen\n";
    } else if (inventory.size() == 1) {
        std::cout << "u menya tolko odno oruzhie\n";
    } else {
        current_weapon_idx = (current_weapon_idx + 1) % inventory.size();
        std::cout << "smenil oruzhie na " << inventory[current_weapon_idx].name << "\n";
    }
}

void MainHero::heal(int amount) {
    if (amount < 0) throw NegativeHealError();
    hp += amount;
    if (hp > 200) hp = 200;
    std::cout << "polechilsya, teper zdorovya " << hp << "\n";
}