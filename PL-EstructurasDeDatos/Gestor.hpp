#pragma once

#include "Pila.hpp"
#include "Cola.hpp"
#include "Aficionado.hpp"
#include "Lista.hpp"
#include "Arbol.hpp"

#include <iostream>
#include <cstdlib>
#include <ctime>

class Gestor
{
private:
    Pila pila;
    Cola colaSocios;
    Cola colaSimpatizantes;
    int contador;
    Lista lista;
    Arbol arbol;

public:
    Gestor();
    ~Gestor();

    void genera10Aficionados();
    void muestraAficionados();
    void borraAficionadosPila();
    int AficionadosEnPila();

    void encolarAficionados();
    void muestraSociosCola();
    void muestraSimpatizantesCola();
    void borraAficionadosColas();
    int SociosEnCola();
    int SimpatizantesEnCola();

    void enlistarAficionados();
    void buscarAficionados();
    int AficionadosEnLista();

    void reiniciar();

    void crearYdibujarABB();
    void mostrarSociosOrdenadosABB();
    void mostrarSimpatizantesOrdenadosABB();
    void mostrarInordenABB();
    void buscarAficionadosABB();

    void contarParesABB();
    void mostrarHojasABB();

    // Opción R
    void eliminarPorIDABB();
	
	int AficionadosEnArbol();

};