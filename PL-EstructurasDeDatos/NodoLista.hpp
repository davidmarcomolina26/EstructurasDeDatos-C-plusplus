#pragma once
#include "Aficionado.hpp"

// Nodo de la lista enlazada que contiene un Aficionado
class NodoLista {
public:
    NodoLista(const Aficionado& v, NodoLista* sig = nullptr);
    ~NodoLista();

private:
    Aficionado valor;
    NodoLista* siguiente;

    friend class Lista;
};

typedef NodoLista* pnodoLista;
