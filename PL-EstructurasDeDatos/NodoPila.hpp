#pragma once

#include <iostream>
#include "Aficionado.hpp"

// Nodo de la pila enlazada que contiene un Aficionado
class NodoPila
{
public:
    // Constructor para inicializar el nodo con un valor y su puntero siguiente
    NodoPila(Aficionado v, NodoPila* sig = nullptr);
    ~NodoPila();

private:
    Aficionado valor;
    NodoPila* siguiente;

    // La clase Pila puede acceder a estos atributos privados
    friend class Pila;
};

typedef NodoPila* pnodoPila;