// файл password.cpp
// реализация функции получения пароля

#include "Password.h"
#include "Exceptions.h"
#include <iostream>
#include <cctype>

// функция запрашивает пароль и выбрасывает исключения при ошибках
std::string get_password() {
    std::string p;
    std::cout << "vvedite parol: ";
    std::cin >> p;

    // контрольный вывод
    std::cout << "vvedennyy parol: " << p << "\n";

    if (p.length() < 9) throw LengthError();

    bool has_lower = false;
    bool has_upper = false;
    bool has_digit = false;
    std::string forbidden = "lI1oO0";

    for (char c : p) {
        if (std::islower(static_cast<unsigned char>(c))) has_lower = true;
        if (std::isupper(static_cast<unsigned char>(c))) has_upper = true;
        if (std::isdigit(static_cast<unsigned char>(c))) has_digit = true;
        if (forbidden.find(c) != std::string::npos) throw ForbiddenLetterError();
    }

    if (!has_digit) throw DigitError();
    if (!(has_lower && has_upper)) throw RegisterError();

    return p;
}