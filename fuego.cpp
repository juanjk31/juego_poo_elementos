#include "fuego.h"

Fuego::Fuego() {}
int Fuego::obtenerAtaque()
{
    return 30;
}

int Fuego::obtenerDefensa()
{
    return 10;
}

QString Fuego::getNombre()
{
    return "Fuego";
}
TipoElemento Fuego::getTipo()
{
    return FUEGO;
}

QString Fuego::getImagen()
{
    return ":/images/fuego.png";
}