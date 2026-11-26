#pragma once

#include "Aficionado.hpp"

// Nodo de la cola enlazada que contiene un Aficionado
class NodoCola
{
public:
    NodoCola(Aficionado v, NodoCola* sig = nullptr);
    ~NodoCola();

private:
    Aficionado valor;
    NodoCola* siguiente;

    friend class Cola;
};

typedef NodoCola* pnodoCola;