#ifndef ANIMAL_H
#define ANIMAL_H

#include <iostream>
using namespace std;

class Animal {
public:
    virtual ~Animal() {}   // necesario para dynamic_cast
    void respirar();
};

#endif