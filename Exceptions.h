// файл exceptions.h
// содержит классы собственных исключений

#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H
#include <exception>

// базовое исключение для пароля
class PasswordError : public std::exception {
public:
    virtual const char* what() const noexcept { return "oshibka parolya"; }
};

class LengthError : public PasswordError {
public:
    const char* what() const noexcept override { return "dlina parolya menshe 9 simvolov"; }
};

class RegisterError : public PasswordError {
public:
    const char* what() const noexcept override { return "vse simvoly odnogo registra"; }
};

class DigitError : public PasswordError {
public:
    const char* what() const noexcept override { return "v parole net ni odnoy cifry"; }
};

class ForbiddenLetterError : public PasswordError {
public:
    const char* what() const noexcept override { return "v parole est zapreshennye simvoly"; }
};

// дополнительные игровые исключения
class GameException : public std::exception {
public:
    virtual const char* what() const noexcept { return "igrovaya oshibka"; }
};

class NegativeHealError : public GameException {
public:
    const char* what() const noexcept override { return "nelzya lechit na otricatelnoe znachenie"; }
};

class InvalidDamageError : public GameException {
public:
    const char* what() const noexcept override { return "uron ne mozhet byt otricatelnym"; }
};

#endif