cmake_minimum_required(VERSION 4.2)
project(lab6)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(lab6
        BaseCharacter.cpp
        BaseCharacter.h
        BaseEnemy.cpp
        BaseEnemy.h
        Exceptions.h
        main.cpp
        MainHero.cpp
        MainHero.h
        Password.cpp
        Password.h
        Weapon.cpp
        Weapon.h)
