// файл basecharacter.h
// базовый класс персонажа

#ifndef BASECHARACTER_H
#define BASECHARACTER_H

class BaseCharacter {
protected:
    double pos_x; // координата по оси x
    double pos_y; // координата по оси y
    int hp;       // очки здоровья
public:
    BaseCharacter(double x, double y, int h);
    virtual ~BaseCharacter() = default;

    void move(double delta_x, double delta_y);
    bool is_alive() const;
    void get_damage(int amount);
    double get_x() const;
    double get_y() const;
};
#endif