#include "Cola.hpp"
#include <iostream>
using namespace std;

Cola::Cola() 
{
    primero = NULL;
    ultimo = NULL;
    longitud = 0;
}

void Cola::insertar(Aficionado v) 
{
    pnodoCola nuevo = new NodoCola(v);
    if(ultimo)
        ultimo->siguiente = nuevo;
    ultimo = nuevo;
    if(!primero)
        primero = nuevo;
    longitud++;
}

Aficionado Cola::eliminar() 
{
    pnodoCola nodo;
    Aficionado v;
    nodo = primero;
    if(!nodo)
        return Aficionado();
    primero = nodo->siguiente;
    v = nodo->valor;
    delete nodo;
    if(!primero)
        ultimo = NULL;
    longitud--;
    return v;
}

Aficionado Cola::verPrimero() 
{
    if(!primero)
        return Aficionado();
    return primero->valor;
}

void Cola::mostrar() {
    pnodoCola aux = primero;
    if(!aux) {
        cout << "(Cola vacia)\n";
        return;
    }

    cout << "--- Contenido de la cola (inicio a fin) ---\n";
    while(aux) {
        aux->valor.mostrar(); // ← cambio aquí
        aux = aux->siguiente;
    }
    cout << "-------------------------------------------\n";
}

int Cola::getLongitud() 
{
    return longitud;
}

Cola::~Cola() 
{
    while(primero)
        eliminar();
}
