#pragma once

#include "NodoCola.hpp"

class Cola
{
public:
    Cola();
    ~Cola();

    void insertar(Aficionado v);     // Encolar
    Aficionado eliminar();           // Desencolar
    void mostrar();
    Aficionado verPrimero();
    int getLongitud();

private:
    pnodoCola primero, ultimo;
    int longitud;
};