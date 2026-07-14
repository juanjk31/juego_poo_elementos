#include "jugador.h"

Jugador::Jugador() {
    nombre = "";

    for(int i = 0; i < 5; i++)
    {
        elementos[i] = nullptr;
    }

    elementoActual = nullptr;
}
QString Jugador::getNombre() const
{
    return nombre;
}

bool Jugador::tieneElementosVivos()
{
    for(int i = 0; i < 5; i++)
    {
        if(elementos[i] != nullptr &&
            elementos[i]->estaVivo())
        {
            return true;
        }
    }

    return false;
}
void Jugador::agregarElemento(Elemento *e)
{
    for(int i = 0; i < 5; i++)
    {
        if(elementos[i] == nullptr)
        {
            elementos[i] = e;
            return;
        }
    }
}

Elemento* Jugador::getElemento(int pos)
{
    return elementos[pos];
}

void Jugador::setElementoActual(int pos)
{
    elementoActual = elementos[pos];
}

Elemento* Jugador::getElementoActual()
{
    return elementoActual;
}