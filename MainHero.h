// файл mainhero.h
// класс главного героя

#ifndef MAINHERO_H
#define MAINHERO_H
#include "BaseCharacter.h"
#include "BaseEnemy.h"
#include "Weapon.h"
#include <vector>
#include <string>

class MainHero : public BaseCharacter {
private:
    std::string name;             // имя героя
    std::vector<Weapon> inventory;// инвентарь оружия
    size_t current_weapon_idx;    // индекс текущего оружия
public:
    MainHero(double x, double y, std::string n, int h);
    void hit(BaseEnemy* target);
    void add_weapon(const Weapon& w);
    void next_weapon();
    void heal(int amount);
};
#endif