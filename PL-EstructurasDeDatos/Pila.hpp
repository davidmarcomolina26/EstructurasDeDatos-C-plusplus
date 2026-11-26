#pragma once

#include "NodoPila.hpp"
#include <iostream>

class Pila
{
public:
    Pila();
    ~Pila();

    void insertar(Aficionado v);
    Aficionado extraer();
    Aficionado cima();
    void mostrar();
    int getLongitud();

private:
    pnodoPila ultimo;
    int longitud;
};