#include "Gestor.hpp"
using namespace std;

Gestor::Gestor() :contador(0)
{
    srand((unsigned)time(nullptr));
}

Gestor::~Gestor() {}

void Gestor::genera10Aficionados()
{
    int base = contador * 10;
    for (int i = 1; i <= 10; ++i)
    {
        int id = base + i;
        int minuto = rand() % 60;
        Aficionado af(id, minuto);
        pila.insertar(af);
    }
    contador++;
    cout << "Se han generado 10 aficionados.\n";
}

void Gestor::muestraAficionados() { pila.mostrar(); }

void Gestor::borraAficionadosPila()
{
    while(pila.getLongitud() > 0) pila.extraer();
    contador = 0;
}

int Gestor::AficionadosEnPila() { return pila.getLongitud(); }

void Gestor::encolarAficionados()
{
    while (pila.getLongitud() > 0)
    {
        Aficionado af = pila.extraer();
        if (af.esSocio()) colaSocios.insertar(af);
        else colaSimpatizantes.insertar(af);
    }
}

void Gestor::muestraSociosCola() { colaSocios.mostrar(); }
void Gestor::muestraSimpatizantesCola() { colaSimpatizantes.mostrar(); }

void Gestor::borraAficionadosColas()
{
    while (colaSocios.getLongitud() > 0) colaSocios.eliminar();
    while (colaSimpatizantes.getLongitud() > 0) colaSimpatizantes.eliminar();
}

int Gestor::SociosEnCola() { return colaSocios.getLongitud(); }
int Gestor::SimpatizantesEnCola() { return colaSimpatizantes.getLongitud(); }

void Gestor::enlistarAficionados()
{
    while (colaSocios.getLongitud() > 0)
        lista.insertarOrdenado(colaSocios.eliminar());

    while (colaSimpatizantes.getLongitud() > 0)
        lista.insertarOrdenado(colaSimpatizantes.eliminar());

    lista.mostrar();
}

int Gestor::AficionadosEnLista() { return lista.getLongitud(); }

void Gestor::buscarAficionados()
{
    if (lista.getLongitud() == 0) return;
    lista.primerAficionado().mostrar();
    lista.ultimoSocio().mostrar();
    lista.primerSimpatizante().mostrar();
    lista.ultimoAficionado().mostrar();
}

void Gestor::reiniciar()
{
    while (pila.getLongitud() > 0) pila.extraer();
    while (colaSocios.getLongitud() > 0) colaSocios.eliminar();
    while (colaSimpatizantes.getLongitud() > 0) colaSimpatizantes.eliminar();
    lista.borrarTodo();
    arbol = Arbol();
    contador = 0;
}

void Gestor::crearYdibujarABB()
{
    if (lista.getLongitud() == 0)
    {
        cout << "La lista está vacía. Primero usa H.\n";
        return;
    }
    arbol = Arbol();
    lista.volcarEnArbol(arbol);
    arbol.dibujar();
}

void Gestor::mostrarSociosOrdenadosABB() { arbol.mostrarSociosOrdenados(); }
void Gestor::mostrarSimpatizantesOrdenadosABB() { arbol.mostrarSimpatizantesOrdenados(); }
void Gestor::mostrarInordenABB() { arbol.mostrarInordenCompleto(); }

void Gestor::buscarAficionadosABB()
{
    if (arbol.esVacio())
    {
        cout << "ABB vacío. Usa primero la opción K.\n";
        return;
    }

    cout << "\n=== BÚSQUEDA EN ABB (por horaLlegada) ===\n";

    Aficionado primero = arbol.primerAficionadoPorHora();
    cout << "\nPrimer aficionado en acceder (mín. hora):\n";
    primero.mostrar();

    Aficionado ultSocio = arbol.ultimoSocioPorHora();
    cout << "\nÚltimo socio en acceder (máx. hora entre socios):\n";
    if (ultSocio.getId() == 0) cout << "(No hay socios)\n";
    else ultSocio.mostrar();

    Aficionado primSimpa = arbol.primerSimpatizantePorHora();
    cout << "\nPrimer simpatizante en acceder (mín. hora entre simpatizantes):\n";
    if (primSimpa.getId() == 0) cout << "(No hay simpatizantes)\n";
    else primSimpa.mostrar();

    Aficionado ultimo = arbol.ultimoAficionadoPorHora();
    cout << "\nÚltimo aficionado en acceder (máx. hora):\n";
    ultimo.mostrar();
}

void Gestor::contarParesABB()
{
    if (arbol.esVacio())
    {
        cout << "ABB vacío. Usa primero la opción K.\n";
        return;
    }

    int pares = arbol.contarIDsPares();
    cout << "Numero de aficionados con ID par en el ABB: " << pares << "\n";
}

void Gestor::mostrarHojasABB()
{
    if (arbol.esVacio())
    {
        cout << "ABB vacío. Usa primero la opción K.\n";
        return;
    }
    arbol.mostrarNodosHoja();
}

// ===== Opción R =====
void Gestor::eliminarPorIDABB()
{
    if (arbol.esVacio())
    {
        cout << "ABB vacío. Usa primero la opción K.\n";
        return;
    }

    int id;
    cout << "Introduce el ID del aficionado a eliminar: ";
    cin >> id;

    cout << "\n--- ARBOL ANTES DE ELIMINAR ---\n";
    arbol.dibujar();

    bool ok = arbol.eliminarPorID(id);

    cout << "\nResultado: " << (ok ? "ELIMINADO" : "NO ENCONTRADO") << "\n";

    cout << "\n--- ARBOL DESPUES DE ELIMINAR ---\n";
    arbol.dibujar();
}

int Gestor::AficionadosEnArbol()
{
    return arbol.esVacio() ? 0 : arbol.contarNodos();
}
