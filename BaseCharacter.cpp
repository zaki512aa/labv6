// файл basecharacter.cpp
// реализация базового класса персонажа

#include "BaseCharacter.h"
#include "Exceptions.h"

BaseCharacter::BaseCharacter(double x, double y, int h) {
    pos_x = x;
    pos_y = y;
    hp = h;
}

void BaseCharacter::move(double delta_x, double delta_y) {
    pos_x += delta_x;
    pos_y += delta_y;
}

bool BaseCharacter::is_alive() const {
    return hp > 0;
}

void BaseCharacter::get_damage(int amount) {
    if (amount < 0) throw InvalidDamageError();
    hp -= amount;
}

double BaseCharacter::get_x() const {
    return pos_x;
}

double BaseCharacter::get_y() const {
    return pos_y;
}