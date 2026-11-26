#include "Aficionado.hpp"
#include <iostream>    //necesario para cout
using namespace std;

//Constructor que va a crear un aficionado vacio. lo tipico
Aficionado::Aficionado():id(0), horaLlegada(0), socio(false) 
{
}


//Constructor con parametros id y la hora ademas de la logica de socio si o no (par o no)
Aficionado::Aficionado(int id, int horaLlegada):id(id), horaLlegada(horaLlegada), socio((id % 2) == 0) 
{
}

Aficionado::~Aficionado() 
{
}

//Metodos getID, getHoraLLegada y esSocio
int Aficionado::getId() const {return id;}
int Aficionado::getHoraLlegada() const { return horaLlegada; }
bool Aficionado::esSocio() const {return socio; }


// Mostrar hora 18 siempre es fijo 
void Aficionado::mostrarHora() const 
{
    cout << "18:";
    if (horaLlegada < 10)
        cout << "0" << horaLlegada;
    else
        cout << horaLlegada;
}


// Mostrar datos del aficionado por pantalla 
void Aficionado::mostrar() const 
{
    cout << "ID: " << id << " | Hora llegada: ";
    mostrarHora();
    cout << " | " << (socio ? "Socio" : "Simpatizante") << endl;
}

