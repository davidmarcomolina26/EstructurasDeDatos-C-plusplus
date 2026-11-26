#ifndef NODOARBOL_HPP
#define NODOARBOL_HPP

#include "Aficionado.hpp"

class NodoArbol
{
public:
    NodoArbol(const Aficionado& a);
    ~NodoArbol();

private:
    Aficionado aficionado;
    NodoArbol* izq;
    NodoArbol* der;

    friend class Arbol;
};

typedef NodoArbol* pnodoAbb;

#endif
