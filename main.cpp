#include "Perro.h"

int main() {

    //  Actividad 1: Upcast
    Perro p;

    Animal* a = &p;
    Mamifero* m = &p;

    a->respirar();
    m->respirar();

    // Actividad 2: Downcast exitoso
    Animal* a2 = new Perro();

    Perro* p2 = dynamic_cast<Perro*>(a2);
    if (p2 != nullptr) {
        p2->ladrar();
    } else {
        cout << "Downcast fallido" << endl;
    }

    delete a2;

    //  Actividad 2: Downcast fallido
    Animal* a3 = new Mamifero();

    Perro* p3 = dynamic_cast<Perro*>(a3);
    if (p3 == nullptr) {
        cout << "Downcast fallido: no es un Perro" << endl;
    }

    delete a3;

    return 0;
}