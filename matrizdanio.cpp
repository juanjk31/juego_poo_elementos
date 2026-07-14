#include "matrizdanio.h"

MatrizDanio::MatrizDanio()
{
    restablecerValoresPorDefecto();
}

void MatrizDanio::restablecerValoresPorDefecto()
{
    // Atacante: AGUA
    matriz[AGUA][AGUA] = 20;
    matriz[AGUA][TIERRA] = 30;
    matriz[AGUA][FUEGO] = 50;

    // Atacante: TIERRA
    matriz[TIERRA][AGUA] = 50;
    matriz[TIERRA][TIERRA] = 20;
    matriz[TIERRA][FUEGO] = 20;

    // Atacante: FUEGO
    matriz[FUEGO][AGUA] = 20;
    matriz[FUEGO][TIERRA] = 40;
    matriz[FUEGO][FUEGO] = 20;
}

int MatrizDanio::obtenerDanio(TipoElemento atacante, TipoElemento defensor)
{
    return matriz[atacante][defensor];
}

void MatrizDanio::setDanio(TipoElemento atacante, TipoElemento defensor, int valor)
{
    matriz[atacante][defensor] = valor;
}