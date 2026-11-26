#pragma once //aseguramos que el compilador solo lo incluya una única vez durante una compilación

class Aficionado 
{
private:
	//Atributos id,horallegada y soocio
    int id;      
    int horaLlegada; // minutos desde 18:00 (0..59)
    bool socio;
	
public:
	//constructores
    Aficionado();		
    Aficionado(int id, int horaLlegada);
	//destructor
    ~Aficionado();
	
	//Metodos (estos son los metodos de acceso)
    int getId() const;
    int getHoraLlegada() const;
    bool esSocio() const;

	//Mas Metodos (estos son los metodos de utilidad por asi decirlo)
    void mostrarHora() const;
    void mostrar() const;
};
