#include "jugadoria.h"
#include <cstdlib>

JugadorIA::JugadorIA()
{
    int tipo = rand() % 3;

    if(tipo == 0)
    {
        tipoIA = "IA Aleatoria";
    }
    else if(tipo == 1)
    {
        tipoIA = "IA Estrategica";
    }
    else
    {
        tipoIA = "Super IA";
    }
}

void JugadorIA::seleccionarElemento()
{
    int pos;

    do
    {
        pos = rand() % 5;
    }
    while(!elementos[pos]->estaVivo());

    elementoActual = elementos[pos];

}
QString JugadorIA::getTipoIA()
{
    return tipoIA;
}