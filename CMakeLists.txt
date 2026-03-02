cmake_minimum_required(VERSION 4.1)
project(ejercicios_semanales_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(ejercicios_semanales_1 main.cpp
        Animal.cpp
        Animal.h
        Mamifero.cpp
        Mamifero.h
        Perro.cpp
        Perro.h)
