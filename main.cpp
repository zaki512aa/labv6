// файл main.cpp
// главная функция программы

#include <iostream>
#include "Password.h"
#include "Exceptions.h"
#include "MainHero.h"
#include "BaseEnemy.h"
#include "Weapon.h"

// кто выполнил: Александр Синяков
// что делает: реализация классов и обработка исключений на c++
// что на входе: консольный ввод пользователя
// что на выходе: результаты выполнения программы в консоль

int main() {
    // выполнение задания 1
    std::cout << "zadanie 1\n";
    try {
        std::string pass = get_password();
        std::cout << "parol prinyat: " << pass << "\n";
    } catch (const PasswordError& e) {
        std::cout << "poimano iskluchenie: " << e.what() << "\n";
    }

    // выполнение задания 2
    std::cout << "\nzadanie 2\n";
    MainHero hero(0.0, 0.0, "geroy", 100);

    // создание оружия пользователем через консоль
    Weapon sword;
    std::cin >> sword;
    hero.add_weapon(sword);

    // добавление второго оружия и переключение
    Weapon bow("luk", 30, 10.0);
    hero.add_weapon(bow);
    hero.next_weapon();

    // создание противников
    BaseEnemy enemy1(5.0, 0.0, sword, 60);
    BaseEnemy enemy2(1.0, 1.0, sword, 40);

    // вывод состояния врага
    std::cout << enemy1 << "\n";

    // имитация битвы
    hero.hit(&enemy1); // удар луком с дистанции
    hero.hit(&enemy1); // добивание
    hero.hit(&enemy1); // проверка мертвого врага

    enemy2.hit(&hero); // ответный удар врага в упор

    // проверка лечения и дополнительных исключений
    try {
        hero.heal(50);
        hero.heal(-10); // эта строка выбросит исключение
    } catch (const GameException& e) {
        std::cout << "oshibka igry: " << e.what() << "\n";
    }

    return 0;
}