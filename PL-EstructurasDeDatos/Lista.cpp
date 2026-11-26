#include "Lista.hpp"
#include "Arbol.hpp"
#include <iostream>
using namespace std;

Lista::Lista() : primero(nullptr), longitud(0)
{
}

Lista::~Lista()
{
    borrarTodo();
}

void Lista::insertarOrdenado(const Aficionado& v)
{
    pnodoLista nuevo = new NodoLista(v);

    // lista vacía
    if (!primero)
    {
        primero = nuevo;
        longitud++;
        return;
    }

    // ir al principio (menor horaLlegada)
    if (v.getHoraLlegada() < primero->valor.getHoraLlegada())
    {
        nuevo->siguiente = primero;
        primero = nuevo;
        longitud++;
        return;
    }

    // Buscar posicion: avanzar hasta encontrar lo que queremos
    pnodoLista it = primero;
    while (it->siguiente && it->siguiente->valor.getHoraLlegada() <= v.getHoraLlegada())
    {
        it = it->siguiente;
    }

    // Insertar después de it
    nuevo->siguiente = it->siguiente;
    it->siguiente = nuevo;
    longitud++;
}

void Lista::mostrar()
{
    pnodoLista aux = primero;
    if (!aux)
    {
        cout << "(Lista vacía)\n";
        return;
    }
    cout << "--- Aficionados en la lista (orden por hora) ---\n";
    while (aux)
    {
        aux->valor.mostrar();
        aux = aux->siguiente;
    }
    cout << "-----------------------------------------------\n";
}

void Lista::borrarTodo()
{
    pnodoLista aux;
    while (primero)
    {
        aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
    longitud = 0;
}

Aficionado Lista::primerAficionado() const
{
    if (!primero) return Aficionado();
    return primero->valor;
}

Aficionado Lista::ultimoAficionado() const
{
    if (!primero) return Aficionado();
    pnodoLista it = primero;
    while (it->siguiente) it = it->siguiente;
    return it->valor;
}

// Devuelve el ultimo socio por hora (max hora entre socios). Si no hay, devuelve Aficionado() neutro.
Aficionado Lista::ultimoSocio() const
{
    pnodoLista it = primero;
    bool encontrado = false;
    Aficionado ultimo;
    while (it)
    {
        if (it->valor.esSocio())
        {
            ultimo = it->valor;
            encontrado = true;
        }
        it = it->siguiente;
    }
    if (!encontrado) return Aficionado();
    return ultimo;
}

// Devuelve el primer simpatizante por hora (mínimo hora entre simpatizantes).
Aficionado Lista::primerSimpatizante() const
{
    pnodoLista it = primero;
    while (it)
    {
        if (!it->valor.esSocio()) return it->valor;
        it = it->siguiente;
    }
    return Aficionado();
}

int Lista::getLongitud() const { return longitud; }

// =========================
// PARTE 2: VOLCAR A ABB
// =========================
void Lista::volcarEnArbol(Arbol& arbol) const
{
    pnodoLista aux = primero;

    while (aux != nullptr)
    {
        const Aficionado& a = aux->valor;

        if (a.esSocio())
            arbol.insertarSocio(a);
        else
            arbol.insertarSimpatizante(a);

        aux = aux->siguiente;
    }
}