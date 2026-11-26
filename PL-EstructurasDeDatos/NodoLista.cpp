
#include "NodoLista.hpp"

// Constructor: inicializa valor y siguiente
NodoLista::NodoLista(const Aficionado& v, NodoLista* sig) : valor(v), siguiente(sig) {}

NodoLista::~NodoLista() {}
