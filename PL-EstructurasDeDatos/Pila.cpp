#include "Pila.hpp"
#include <iostream>
using namespace std;

Pila::Pila() 
{
    ultimo = NULL;
    longitud = 0;
}

void Pila::insertar(Aficionado v) 
{
    pnodoPila nuevo = new NodoPila(v, ultimo);
    ultimo = nuevo;
    longitud++;
}

Aficionado Pila::extraer() 
{
    if(!ultimo)
        return Aficionado(); // Devuelve aficionado vacío

    pnodoPila nodo = ultimo;
    ultimo = nodo->siguiente;
    Aficionado v = nodo->valor;
    longitud--;
    delete nodo;
    return v;
}

Aficionado Pila::cima() 
{
    if(!ultimo)
        return Aficionado();
    return ultimo->valor;
}

void Pila::mostrar() 
{
    pnodoPila aux = ultimo;
    if(!aux) {
        cout << "(Pila vacia)\n";
        return;
    }

    cout << "--- Contenido de la pila (tope primero) ---\n";
    while(aux) {
        aux->valor.mostrar(); // cambio aquí
        aux = aux->siguiente;
    }
    cout << "-------------------------------------------\n";
}


int Pila::getLongitud() 
{
    return this->longitud;
}

Pila::~Pila() 
{
    pnodoPila aux;
    while(ultimo) 
	{
        aux = ultimo;
        ultimo = ultimo->siguiente;
        delete aux;
    }
}

