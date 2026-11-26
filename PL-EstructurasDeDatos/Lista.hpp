#pragma once
#include "NodoLista.hpp"
#include <iostream>
#include "Arbol.hpp"

class Lista {
public:
    Lista();
    ~Lista();

    // Inserta en orden ascendente por horaLlegada
    void insertarOrdenado(const Aficionado& v);

    // Mostrar y limpiar
    void mostrar();
    void borrarTodo();

    // Consultas pedidas por la opción I
    Aficionado primerAficionado() const;
    Aficionado ultimoAficionado() const;
    Aficionado ultimoSocio() const;         // último socio por hora (max hora entre socios)
    Aficionado primerSimpatizante() const;  // primer simpatizante por hora (min hora entre simpatizantes)

    int getLongitud() const;
	
	void volcarEnArbol(Arbol& arbol) const;

private:
    pnodoLista primero;
    int longitud;
};
