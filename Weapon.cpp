// файл weapon.cpp
// реализация методов класса оружия

#include "Weapon.h"
#include "BaseCharacter.h"
#include <cmath>

Weapon::Weapon() {
    name = "default";
    damage = 0;
    range = 0.0;
}

Weapon::Weapon(std::string n, int d, double r) {
    name = n;
    damage = d;
    range = r;
}

// метод удара с проверкой дистанции и жизней
void Weapon::hit(BaseCharacter* actor, BaseCharacter* target) {
    if (!target->is_alive()) {
        std::cout << "vrag uzhe poverzhen\n";
        return;
    }

    double dx = actor->get_x() - target->get_x();
    double dy = actor->get_y() - target->get_y();
    double dist = std::sqrt(dx * dx + dy * dy);

    if (dist > range) {
        std::cout << "vrag slishkom daleko dlya oruzhiya " << name << "\n";
    } else {
        std::cout << "vragu nanesen uron oruzhiem " << name << " v razmere " << damage << "\n";
        target->get_damage(damage);
    }
}

// перегрузка вывода
std::ostream& operator<<(std::ostream& os, const Weapon& w) {
    os << w.name;
    return os;
}

// перегрузка ввода с защитой от дурака
std::istream& operator>>(std::istream& is, Weapon& w) {
    std::cout << "vvedite imya oruzhiya, uron i radius cherez probel: ";
    is >> w.name >> w.damage >> w.range;

    while (is.fail() || w.damage < 0 || w.range < 0) {
        if (is.fail()) {
            is.clear();
            std::string dummy;
            is >> dummy; // очистка буфера от мусора
        }
        std::cout << "oshibka vvoda. povtorite vvod: ";
        is >> w.name >> w.damage >> w.range;
    }

    std::cout << "vvedeno oruzhie: " << w.name << " uron: " << w.damage << " radius: " << w.range << "\n";
    return is;
}