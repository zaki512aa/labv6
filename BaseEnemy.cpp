// файл baseenemy.cpp
// реализация класса противника

#include "BaseEnemy.h"

// конструктор вызывает конструктор базового класса
BaseEnemy::BaseEnemy(double x, double y, Weapon w, int h) : BaseCharacter(x, y, h) {
    weapon = w;
}

void BaseEnemy::hit(BaseCharacter* target) {
    weapon.hit(this, target);
}

std::ostream& operator<<(std::ostream& os, const BaseEnemy& e) {
    os << "vrag na pozicii (" << e.get_x() << ", " << e.get_y() << ") s oruzhiem " << e.weapon;
    return os;
}