// файл baseenemy.h
// класс противника

#ifndef BASEENEMY_H
#define BASEENEMY_H
#include "BaseCharacter.h"
#include "Weapon.h"
#include <iostream>

class BaseEnemy : public BaseCharacter {
private:
    Weapon weapon; // оружие противника
public:
    BaseEnemy(double x, double y, Weapon w, int h);
    void hit(BaseCharacter* target);
    friend std::ostream& operator<<(std::ostream& os, const BaseEnemy& e);
};
#endif