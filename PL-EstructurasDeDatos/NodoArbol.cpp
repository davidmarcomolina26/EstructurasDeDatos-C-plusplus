#include "NodoArbol.hpp"

NodoArbol::NodoArbol(const Aficionado& a)
    : aficionado(a), izq(nullptr), der(nullptr)
{
}

NodoArbol::~NodoArbol() {}
