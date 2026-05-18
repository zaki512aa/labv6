// файл weapon.h
// определение класса оружия

#ifndef WEAPON_H
#define WEAPON_H
#include <string>
#include <iostream>

class BaseCharacter; // предварительное объявление класса

class Weapon {
public:
    std::string name; // название оружия
    int damage;       // наносимый урон
    double range;     // радиус действия

    Weapon();
    Weapon(std::string n, int d, double r);
    void hit(BaseCharacter* actor, BaseCharacter* target);

    friend std::ostream& operator<<(std::ostream& os, const Weapon& w);
    friend std::istream& operator>>(std::istream& is, Weapon& w);
};
#endif