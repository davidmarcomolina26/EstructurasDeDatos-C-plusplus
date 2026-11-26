#include "Arbol.hpp"
#include <iostream>

Arbol::Arbol() : raiz(nullptr) {}

Arbol::~Arbol()
{
    destruir(raiz);
    raiz = nullptr;
}

bool Arbol::esVacio() const { return raiz == nullptr; }

// 🔴 NUEVO
void Arbol::vaciar()
{
    destruir(raiz);
    raiz = nullptr;
}

void Arbol::crearRaizFicticia()
{
    if (raiz) return;
    Aficionado ficticio(-1, -1);
    raiz = new NodoArbol(ficticio);
}

void Arbol::insertarSocio(const Aficionado& a)
{
    crearRaizFicticia();
    insertarEnSubarbol(raiz->izq, a);
}

void Arbol::insertarSimpatizante(const Aficionado& a)
{
    crearRaizFicticia();
    insertarEnSubarbol(raiz->der, a);
}

void Arbol::insertarEnSubarbol(pnodoAbb& nodo, const Aficionado& a)
{
    if (!nodo) { nodo = new NodoArbol(a); return; }
    if (a.getId() < nodo->aficionado.getId())
        insertarEnSubarbol(nodo->izq, a);
    else
        insertarEnSubarbol(nodo->der, a);
}

void Arbol::dibujar() const
{
    if (!raiz) { std::cout << "[ABB vacío]\n"; return; }
    std::cout << "=== SOCIOS ===\n";
    dibujarRec(raiz->izq, 0);
    std::cout << "=== SIMPATIZANTES ===\n";
    dibujarRec(raiz->der, 0);
}

void Arbol::dibujarRec(pnodoAbb nodo, int nivel) const
{
    if (!nodo) return;
    dibujarRec(nodo->der, nivel + 1);
    for (int i = 0; i < nivel; i++) std::cout << "   ";
    std::cout << nodo->aficionado.getId() << "\n";
    dibujarRec(nodo->izq, nivel + 1);
}

void Arbol::inordenMostrar(pnodoAbb nodo) const
{
    if (!nodo) return;
    inordenMostrar(nodo->izq);
    nodo->aficionado.mostrar();
    inordenMostrar(nodo->der);
}

void Arbol::mostrarSociosOrdenados() const
{
    if (!raiz || !raiz->izq) { std::cout << "(No hay socios)\n"; return; }
    inordenMostrar(raiz->izq);
}

void Arbol::mostrarSimpatizantesOrdenados() const
{
    if (!raiz || !raiz->der) { std::cout << "(No hay simpatizantes)\n"; return; }
    inordenMostrar(raiz->der);
}

void Arbol::mostrarInordenCompleto() const
{
    if (!raiz) return;
    if (raiz->izq) inordenMostrar(raiz->izq);
    if (raiz->der) inordenMostrar(raiz->der);
}

void Arbol::buscarMinHora(pnodoAbb nodo, Aficionado& best, bool& ok) const
{
    if (!nodo) return;
    buscarMinHora(nodo->izq, best, ok);
    if (!ok || nodo->aficionado.getHoraLlegada() < best.getHoraLlegada())
    { best = nodo->aficionado; ok = true; }
    buscarMinHora(nodo->der, best, ok);
}

void Arbol::buscarMaxHora(pnodoAbb nodo, Aficionado& best, bool& ok) const
{
    if (!nodo) return;
    buscarMaxHora(nodo->izq, best, ok);
    if (!ok || nodo->aficionado.getHoraLlegada() > best.getHoraLlegada())
    { best = nodo->aficionado; ok = true; }
    buscarMaxHora(nodo->der, best, ok);
}

Aficionado Arbol::primerAficionadoPorHora() const
{
    Aficionado best; bool ok = false;
    buscarMinHora(raiz->izq, best, ok);
    buscarMinHora(raiz->der, best, ok);
    return ok ? best : Aficionado();
}

Aficionado Arbol::ultimoAficionadoPorHora() const
{
    Aficionado best; bool ok = false;
    buscarMaxHora(raiz->izq, best, ok);
    buscarMaxHora(raiz->der, best, ok);
    return ok ? best : Aficionado();
}

Aficionado Arbol::ultimoSocioPorHora() const
{
    Aficionado best; bool ok = false;
    buscarMaxHora(raiz->izq, best, ok);
    return ok ? best : Aficionado();
}

Aficionado Arbol::primerSimpatizantePorHora() const
{
    Aficionado best; bool ok = false;
    buscarMinHora(raiz->der, best, ok);
    return ok ? best : Aficionado();
}

int Arbol::contarParesRec(pnodoAbb nodo) const
{
    if (!nodo) return 0;
    return contarParesRec(nodo->izq)
         + contarParesRec(nodo->der)
         + ((nodo->aficionado.getId() % 2 == 0) ? 1 : 0);
}

int Arbol::contarIDsPares() const
{
    return contarParesRec(raiz->izq) + contarParesRec(raiz->der);
}

// 🔴 NUEVO
int Arbol::contarRec(pnodoAbb nodo) const
{
    if (!nodo) return 0;
    return 1 + contarRec(nodo->izq) + contarRec(nodo->der);
}

int Arbol::contarNodos() const
{
    if (!raiz) return 0;
    return contarRec(raiz->izq) + contarRec(raiz->der);
}

void Arbol::mostrarHojasRec(pnodoAbb nodo) const
{
    if (!nodo) return;
    if (!nodo->izq && !nodo->der) nodo->aficionado.mostrar();
    mostrarHojasRec(nodo->izq);
    mostrarHojasRec(nodo->der);
}

void Arbol::mostrarNodosHoja() const
{
    if (!raiz) return;
    mostrarHojasRec(raiz->izq);
    mostrarHojasRec(raiz->der);
}

bool Arbol::eliminarRec(pnodoAbb& nodo, int id)
{
    if (!nodo) return false;
    if (id < nodo->aficionado.getId()) return eliminarRec(nodo->izq, id);
    if (id > nodo->aficionado.getId()) return eliminarRec(nodo->der, id);

    if (!nodo->izq && !nodo->der) { delete nodo; nodo = nullptr; return true; }
    if (!nodo->izq) { pnodoAbb t = nodo; nodo = nodo->der; delete t; return true; }
    if (!nodo->der) { pnodoAbb t = nodo; nodo = nodo->izq; delete t; return true; }

    Aficionado suc;
    extraerMin(nodo->der, suc);
    nodo->aficionado = suc;
    return true;
}

void Arbol::extraerMin(pnodoAbb& nodo, Aficionado& out)
{
    if (!nodo->izq) { out = nodo->aficionado; pnodoAbb t = nodo; nodo = nodo->der; delete t; return; }
    extraerMin(nodo->izq, out);
}

bool Arbol::eliminarPorID(int id)
{
    if (!raiz) return false;
    return (id % 2 == 0) ? eliminarRec(raiz->izq, id)
                         : eliminarRec(raiz->der, id);
}

void Arbol::destruir(pnodoAbb nodo)
{
    if (!nodo) return;
    destruir(nodo->izq);
    destruir(nodo->der);
    delete nodo;
}
