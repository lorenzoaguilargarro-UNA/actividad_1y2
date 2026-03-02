# Actividades 1 y 2 – Relaciones, Upcast y Downcast

## Relación entre las clases
Las clases Animal, Mamifero y Perro tienen una relación de generalización (herencia).
Un Perro es-un Mamifero y también es-un Animal.

## Upcast
El upcast consiste en asignar un objeto de una clase derivada a un puntero o referencia de una clase base.
Este tipo de conversión es segura e implícita porque el objeto derivado contiene completamente a la clase base.

Por eso es válido asignar un Perro a un Animal* o a un Mamifero* y llamar métodos definidos en Animal.

## Downcast
El downcast convierte un puntero de la clase base a la clase derivada.
Este tipo de conversión no es segura en tiempo de compilación, por lo que se utiliza dynamic_cast y se comprueba que el resultado no sea nullptr.

Cuando el objeto es realmente un Perro, el cast tiene éxito.
Cuando el objeto es un Mamifero que no es Perro, el cast falla correctamente.
