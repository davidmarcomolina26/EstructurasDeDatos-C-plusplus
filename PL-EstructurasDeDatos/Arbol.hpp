#ifndef ARBOL_HPP
#define ARBOL_HPP

#include "NodoArbol.hpp"

class Arbol
{
public:
    Arbol();
    ~Arbol();

    bool esVacio() const;
    void vaciar();                    // 🔴 NUEVO

    void crearRaizFicticia();
    void insertarSocio(const Aficionado& a);
    void insertarSimpatizante(const Aficionado& a);

    void dibujar() const;
    void mostrarSociosOrdenados() const;
    void mostrarSimpatizantesOrdenados() const;
    void mostrarInordenCompleto() const;

    // Opción O
    Aficionado primerAficionadoPorHora() const;
    Aficionado ultimoAficionadoPorHora() const;
    Aficionado ultimoSocioPorHora() const;
    Aficionado primerSimpatizantePorHora() const;

    // Opción P
    int contarIDsPares() const;

    // 🔴 NUEVO
    int contarNodos() const;

    // Opción Q
    void mostrarNodosHoja() const;

    // Opción R
    bool eliminarPorID(int id);

private:
    pnodoAbb raiz;

    void insertarEnSubarbol(pnodoAbb& nodo, const Aficionado& a);
    void destruir(pnodoAbb nodo);

    void dibujarSubarbol(pnodoAbb nodo, int nivel) const;
    void dibujarRec(pnodoAbb nodo, int nivel) const;

    void inordenMostrar(pnodoAbb nodo) const;

    void buscarMinHora(pnodoAbb nodo, Aficionado& best, bool& encontrado) const;
    void buscarMaxHora(pnodoAbb nodo, Aficionado& best, bool& encontrado) const;

    int contarParesRec(pnodoAbb nodo) const;
    int contarRec(pnodoAbb nodo) const;   // 🔴 NUEVO

    void mostrarHojasRec(pnodoAbb nodo) const;

    bool eliminarRec(pnodoAbb& nodo, int id);
    void extraerMin(pnodoAbb& nodo, Aficionado& out);
};

#endif
